#include <iostream>
#include <Definitions.h>
#include <cstdlib> 
#include <vector>

class CommandProcessor
{
    private:
        std::vector<customCommand> customCommandList;
    public:
        int handleEmptyCommand();
        int handleQuitCommand();
        int handleGenericCommands(std::string s_Command);
        int handleCustomCommands(std::string s_Command);
        int handleCommand(std::string s_Command);
};