#ifndef BOARD_HPP
#define BOARD_HPP

#include "player.hpp"
#include "dooz.hpp"
class Board{
private:
    char board[3][3];
    Player winner;
public:
Board();
    void init_board();
    void drawBoard();
    bool isValidMove(int,int);
    void makeMove(int,int,Player); 
    bool checkWin(Player,Player,Board&);
    bool IsFull();
    void set_winner(Player);
    Player get_winner() const;
~Board();
};

#endif