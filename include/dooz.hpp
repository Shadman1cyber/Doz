#ifndef DOOZ_HPP
#define DOOZ_HPP

#include <iostream>
#include "player.hpp"

class Dooz{
private:
Player player1;
Player player2;
public:
    Dooz();
    void play();
    void init();
    ~Dooz();  
};
#endif