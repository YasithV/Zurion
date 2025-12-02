#pragma once

#include <iostream>
#include <unistd.h>
#include <limits.h>
#include <chrono>
#include <ctime>
#include <iomanip>
#include <sstream>
#include <vector>



class Util
{
    private:
    public:
        std::string getCWD();
        std::string getCurDate();

};