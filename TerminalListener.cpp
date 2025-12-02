#include <TerminalListener.h>

void TerminalListener::enableRawMode(termios& orig) {
    termios raw = orig;
    raw.c_lflag &= ~(ICANON | ECHO); // Disable line buffering and echo
    raw.c_cc[VMIN] = 1;
    raw.c_cc[VTIME] = 0;
    tcsetattr(STDIN_FILENO, TCSANOW, &raw);
}

void TerminalListener::disableRawMode(const termios& orig) 
{
    tcsetattr(STDIN_FILENO, TCSANOW, &orig);
}

void TerminalListener::clearLine() 
{
    std::cout << "\33[2K\r"; // Clear entire line and return cursor to start
}

int TerminalListener::listenToInput()
{
    bool b;
    CommandReader CommandReader;
    CommandReader.printInputCommandLine();
    termios orig;
    tcgetattr(STDIN_FILENO, &orig);
    enableRawMode(orig);

    std::string s_command;
    

    char c;
    while ((read(STDIN_FILENO, &c, 1) == 1) && (b))
    {
        if (c == '\033') 
        {
            // Escape sequence
            char seq[2];
            if (read(STDIN_FILENO, &seq[0], 1) == 1 &&
                read(STDIN_FILENO, &seq[1], 1) == 1) 
            {
                if (seq[0] == '[' && seq[1] == 'A') 
                {
                    // Up arrow
                    if (!commandHistory.empty() && commandHistoryIndex > 0) 
                    {
                        commandHistoryIndex--;
                        s_command = commandHistory[commandHistoryIndex];
                        clearLine();
                        CommandReader.printInputCommandLine();
                        std::cout << s_command << std::flush;
                    } else if (!commandHistory.empty() && commandHistoryIndex == -1) 
                    {
                        commandHistoryIndex = commandHistory.size() - 1;
                        s_command = commandHistory[commandHistoryIndex];
                        clearLine();
                        CommandReader.printInputCommandLine();
                        std::cout << s_command << std::flush;
                    }
                }
            }
        } 
        else if (c == '\n') 
        {
            std:: cout << std::endl;          
            // if (!s_command.empty()) 
            // {
                commandHistory.push_back(s_command);
                CommandReader.handleInputCommand(b, s_command);
                if (!b)
                {
                    break;
                }
                s_command.clear();
                commandHistoryIndex = -1;
                CommandReader.printInputCommandLine();
            // }
        } 
        else 
        {
            s_command += c;
            std::cout << c << std::flush;
        }
    }

    disableRawMode(orig);
    return 0;

}

