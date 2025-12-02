#include <iostream>
#include <cstdlib> 
#include <Util.h>

class StartPage
{
    private:
    Util util;
    const std::string version = "1.0.0";
    const std::string headerTop = "=========================================\n";
    const std::string headerBottom = "\n=========================================\n";
    const std::string brandname = R"(__________            .__                
\____    /__ _________|__| ____   ____  
  /     /|  |  \_  __ \  |/  _ \ /    \ 
 /     /_|  |  /|  | \/  (  <_> )   |  \
/_______ \____/ |__|  |__|\____/|___|  /
        \/                           \/ 
)";

    public:
        void printLogo();
        void printVersion();
        void printDate();
        void printHeader();
};