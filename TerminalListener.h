#include <iostream>
#include <vector>
#include <string>
#include <termios.h>
#include <unistd.h>
#include <CommandReader.h>

class TerminalListener
{
    private:
        std::vector<std::string> commandHistory;
        int commandHistoryIndex = -1;
    public:
        void enableRawMode(termios& orig);
        void disableRawMode(const termios& orig);
        void clearLine();
        int listenToInput();
};