#include <CommandProcess.h>

int CommandProcess::handleEmptyCommand()
{
    return CONTINUE_TO_NEXT_LINE;
}

int CommandProcess::handleQuitCommand()
{
    return EXIT;
}

int CommandProcess::handleCommand(std::string s_Command)
{
    if (s_Command == "\n")
    {
        return handleEmptyCommand();
    }

    if (s_Command == "q")
    {
        return handleQuitCommand();
    }

    return handleGenericCommands(s_Command);
}

int CommandProcess::handleGenericCommands(std::string s_Command)
{
    system(s_Command.c_str());
    return CONTINUE_TO_NEXT_LINE;
}

int CommandProcess::handleCustomCommands(std::string s_Command)
{
    system(s_Command.c_str());
    return CONTINUE_TO_NEXT_LINE;
}