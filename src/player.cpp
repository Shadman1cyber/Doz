#include "../include/player.hpp"
#include <iostream>

void Player::set_name(string s){
    name = s;
    //cerr << "set_name";
}

string Player::get_name(){
    return name;
}

void Player::set_sign(char s){
    sign = s;
}

char Player::get_sign(){
    return sign;
}

