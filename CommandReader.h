#include <iostream>
#include <Util.h>

class CommandReader
{
    private:
        std::string s_command;
        Util util;
        std::vector<std::string> commandHistory;
    public:
        void printInputCommandLine();        
        void handleInputCommand(bool &bContinue, std::string s_command);
};