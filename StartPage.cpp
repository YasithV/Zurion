#include <StartPage.h>

void StartPage::printLogo()
{
    system("clear");
    std::cout << headerTop << "\033[1;35m" + brandname + "\033[0m" << headerBottom;
}

void StartPage::printVersion()
{
    std::cout << "| VERSION : " << version << " | ";
}

void StartPage::printDate()
{
    std::cout << util.getCurDate() << " |" << headerBottom << std::endl;
}

void StartPage::printHeader()
{
    printLogo();
    printVersion();
    printDate();
}