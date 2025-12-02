#include <iostream>
#include <StartPage.h>
#include <TerminalListener.h>
int main()
{
    StartPage startPage;
    TerminalListener termialListen;
    startPage.printHeader();
    termialListen.listenToInput();
    return 0;
}