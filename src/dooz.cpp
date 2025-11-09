#include "../include/dooz.hpp"
#include "../include/player.hpp"
#include "../include/board.hpp"
#include <iostream>

void Dooz::init(){
    Player p1;
    Player p2;
    string name;
    char sign;
    cout << "Enter player 1 name: \n";
    cin >> name;
    p1.set_name(name);
    p1.set_sign('X');
    cout << "Enter player 2 name: \n";
    cin >> name;
    while (name == p1.get_name()){
        cout << "invlaid name, please enter another name: \n";
        cin >> name;
    }
    p2.set_name(name);
    p2.set_sign('O');
    player1 = p1;
    player2 = p2;
}


Dooz::Dooz(){
    this->init();
}

void Dooz::play(){
    Board B;
    int turn = 1;
    int row, col;
    while(!B.IsFull()){
    B.drawBoard();
    if(turn % 2 != 0)
    {
        cout << "player 1 turn: \n" << "enter row and column: \n";
        cin >> row >> col;
        B.makeMove(row, col, player1);
        turn++;
        if(B.checkWin(player1,player2,B))
            break;
    }
    else{
        cout << "player 2 turn: \n" << "enter row and column: \n";
        cin >> row >> col;
        B.makeMove(row, col, player2);
        if(!B.isValidMove(row,col))
            turn++;
        if(B.checkWin(player1,player2,B))
            break;
    }
}
    if (B.checkWin(player1, player2, B))
    {
        Player temp = B.get_winner();
        cout << temp.get_name() << " won the game \n";
    }else if(B.IsFull())
    {
        cout << "the game is draw!\n";
    }
}


Dooz::~Dooz(){   
}