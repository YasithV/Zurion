#include <iostream>
#include <StartPage.h>
#include <TerminalListen.h>
int main()
{
    StartPage startPage;
    TerminalListen termialListen;
    startPage.printHeader();
    termialListen.listenToInput();
    return 0;
}