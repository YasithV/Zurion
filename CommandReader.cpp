#include <CommandReader.h>
#include <CommandProcessor.h>

void CommandReader::printInputCommandLine()
{
    std::cout << util.getCWD() << ">>" << std::flush;    
}

void CommandReader::handleInputCommand(bool &bContinue, std::string s_command)
{
    // std::cout << "received command:" << s_command << std::endl;
    CommandProcessor CommandProcessor;
    bContinue = CommandProcessor.handleCommand(s_command);
}