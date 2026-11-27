#include <iostream>
#include <string>
#include <thread>
#include <chrono>
#include <cstdlib>
#ifdef _WIN32
#include <windows.h>
#endif

using namespace std::chrono_literals;
void pauseMs(int ms){std::this_thread::sleep_for(std::chrono::milliseconds(ms));}
void typeSlow(const std::string& s,int ms=45){for(char c:s){std::cout<<c<<std::flush;pauseMs(ms);} }
void lineSlow(const std::string& s,int ms=35,int pause=450){typeSlow(s,ms);std::cout<<'\n';pauseMs(pause);}
void prepareFullScreen(){
#ifdef _WIN32
    HWND h=GetConsoleWindow(); if(h){ShowWindow(h,SW_MAXIMIZE);SetConsoleTitleA("Missy.cpp - A Little Love");}
#endif
    // Switch to the terminal's alternate full-screen buffer where supported.
    std::cout<<"\033[?1049h\033[2J\033[H\033[?25l"<<std::flush;
}
void restoreTerminal(){std::cout<<"\033[?25h\033[?1049l"<<std::flush;}
int main(){
    prepareFullScreen();
    lineSlow("==========================================",15,300);
    lineSlow("      THE TERMINAL OF LOVE & ROMANCE      ",25,450);
    lineSlow("==========================================",15,500);
    std::cout<<'\n';typeSlow("Enter the name of the special person you love: ",25);
    typeSlow("Misswell",420);std::cout<<'\n';pauseMs(600);
    typeSlow("You entered [Misswell]. Is this correct? (y/n): ",25);pauseMs(500);typeSlow("y",650);
    std::cout<<"\n\n";pauseMs(600);
    lineSlow("Locking in the coordinates of the heart...",30,650);
    lineSlow("Gathering all my love, roses, and sweet memories for Misswell...",20,900);
    lineSlow("Prepare yourself. Magic is loading in:",25,450);
    for(int n=4;n>=1;--n){typeSlow(" >>> ",80);typeSlow(std::to_string(n),350);typeSlow(" <<<\n",80);pauseMs(1000);}
    lineSlow("",1,350);
    lineSlow("        *     ,     *     .     *     .   ",15,250);
    lineSlow("    .      *        BOOM!      .     *      ",18,350);
    lineSlow("      *   .     <3  <3  <3   .     *         ",18,650);
    lineSlow("        ♥♥♥♥♥♥♥♥        ♥♥♥♥♥♥♥♥        ",10,200);
    lineSlow("      ♥♥♥♥♥♥♥♥♥♥♥♥    ♥♥♥♥♥♥♥♥♥♥♥♥      ",10,200);
    lineSlow("     ♥♥♥♥♥♥♥♥♥♥♥♥♥♥  ♥♥♥♥♥♥♥♥♥♥♥♥♥♥     ",10,200);
    lineSlow("     ♥♥♥♥♥♥♥♥♥♥♥♥♥♥♥♥♥♥♥♥♥♥♥♥♥♥♥♥♥♥     ",10,250);
    lineSlow("      ♥♥♥♥♥♥♥♥♥♥♥♥♥♥♥♥♥♥♥♥♥♥♥♥♥♥♥♥      ",10,200);
    lineSlow("        ♥♥♥♥♥♥♥♥♥♥♥♥♥♥♥♥♥♥♥♥♥♥♥♥        ",10,200);
    lineSlow("          ♥♥♥♥♥♥♥♥♥♥♥♥♥♥♥♥♥♥♥♥          ",10,200);
    lineSlow("            ♥♥♥♥♥♥♥♥♥♥♥♥♥♥♥♥            ",10,200);
    lineSlow("              ♥♥♥♥♥♥♥♥♥♥♥♥              ",10,200);
    lineSlow("                ♥♥♥♥♥♥♥♥                ",10,200);
    lineSlow("                  ♥♥♥♥                  ",10,200);
    lineSlow("                   ♥♥                   ",10,500);
    for(int repeat=0;repeat<7;++repeat){
        lineSlow("     🌸    🌹    🌷    🌻    🌺    🌼     ",15,250);
        lineSlow("    \\^/   \\^/   \\^/   \\^/   \\^/   \\^/    ",15,250);
        lineSlow("     |     |     |     |     |     |     ",15,250);
        lineSlow("    ~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~ ",15,500);
        if(repeat<6){lineSlow("        ♥♥♥♥♥♥♥♥        ♥♥♥♥♥♥♥♥        ",10,200);lineSlow("      ♥♥♥♥♥♥♥♥♥♥♥♥    ♥♥♥♥♥♥♥♥♥♥♥♥      ",10,200);lineSlow("     ♥♥♥♥♥♥♥♥♥♥♥♥♥♥  ♥♥♥♥♥♥♥♥♥♥♥♥♥♥     ",10,200);lineSlow("     ♥♥♥♥♥♥♥♥♥♥♥♥♥♥♥♥♥♥♥♥♥♥♥♥♥♥♥♥♥♥     ",10,250);lineSlow("      ♥♥♥♥♥♥♥♥♥♥♥♥♥♥♥♥♥♥♥♥♥♥♥♥♥♥♥♥      ",10,200);lineSlow("        ♥♥♥♥♥♥♥♥♥♥♥♥♥♥♥♥♥♥♥♥♥♥♥♥        ",10,200);lineSlow("          ♥♥♥♥♥♥♥♥♥♥♥♥♥♥♥♥♥♥♥♥          ",10,200);lineSlow("            ♥♥♥♥♥♥♥♥♥♥♥♥♥♥♥♥            ",10,200);lineSlow("              ♥♥♥♥♥♥♥♥♥♥♥♥              ",10,200);lineSlow("                ♥♥♥♥♥♥♥♥                ",10,200);lineSlow("                  ♥♥♥♥                  ",10,200);lineSlow("                   ♥♥                   ",10,500);}
    }
    lineSlow("==================================================",15,350);
    lineSlow("            TO MY DEAREST Misswell         ",25,550);
    lineSlow("==================================================",15,550);
    lineSlow("SHE IS VERYYYYY PRETTYYYYY, LIKE VERY PRETTY ",25,600);
    lineSlow("Oui, Je t'aime !.",45,700);
    lineSlow("Every single moment spent thinking of your smile",25,650);
    lineSlow("you brighten my world more than a thousand suns.",25,650);
    lineSlow("Please , smile right now ! ",50,700);
    lineSlow("Yes, I love you ! Misswell.",45,850);
    lineSlow("I love you deeper than words or logic can express.",35,850);
    lineSlow(" ❤️❤️❤️❤️M❤️I❤️S❤️S❤️W❤️E❤️L❤️L❤️❤️❤️❤️",25,800);
    lineSlow("==================================================",15,900);
    lineSlow("The program has finished. But the feeling stays.",30,1000);
    typeSlow("Press Enter to return to the terminal.",35);std::cin.get();restoreTerminal();return 0;
}
