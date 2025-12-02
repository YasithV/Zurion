#include <CommandInput.h>
#include <CommandProcess.h>

void CommandInput::printInputCommandLine()
{
    std::cout << util.getCWD() << ">>" << std::flush;    
}

void CommandInput::handleInputCommand(bool &bContinue, std::string s_command)
{
    // std::cout << "received command:" << s_command << std::endl;
    CommandProcess commandProcess;
    bContinue = commandProcess.handleCommand(s_command);
}