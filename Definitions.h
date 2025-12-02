#include <vector>
#include <string>
#define EXIT 0
#define CONTINUE_TO_NEXT_LINE 1

struct customCommand
{
    std::string s_Command;
    bool hasParameters;
    std::vector<std::string> variables;
    std::string s_originalCommand;
};

struct customDirectory
{
    std::string s_Directory;
    std::string s_originalDirectory;
};

