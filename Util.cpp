#include <Util.h>

std::string Util::getCWD()
{
    std::string s_CWD(PATH_MAX, '\0');  
    if (getcwd(&s_CWD[0], PATH_MAX) != nullptr) {
        s_CWD.resize(std::string::traits_type::length(s_CWD.c_str()));
    } else {
        perror("getcwd() error");
    }
    return s_CWD;
}

std::string  Util::getCurDate()
{
    std::time_t t = std::time(nullptr);
    std::tm* now = std::localtime(&t);

    std::ostringstream oss;
    oss << std::put_time(now, "%Y-%m-%d %H:%M:%S");

    std::string formattedTime = oss.str();
    return formattedTime;

}