#include <CommandProcessor.h>

int CommandProcessor::handleEmptyCommand()
{
    return CONTINUE_TO_NEXT_LINE;
}

int CommandProcessor::handleQuitCommand()
{
    return EXIT;
}

int CommandProcessor::handleCommand(std::string s_Command)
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

int CommandProcessor::handleGenericCommands(std::string s_Command)
{
    system(s_Command.c_str());
    return CONTINUE_TO_NEXT_LINE;
}

int CommandProcessor::handleCustomCommands(std::string s_Command)
{
    system(s_Command.c_str());
    return CONTINUE_TO_NEXT_LINE;
}