#ifndef PLAYER_HPP
#define PLAYER_HPP

#include <iostream>
#include <string>
using namespace std;

class Player{
private:
    string name;
    char sign;
public:
    Player() = default;
    void set_name(string name);
    void set_sign(char sign);
    string get_name();
    char get_sign();
    ~Player() = default;
};

#endif