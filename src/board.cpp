#include "../include/board.hpp"
#include "../include/player.hpp"
#include <iostream>
using namespace std;

Board::Board() {
init_board();      
}

void Board::init_board(){
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            board[i][j] = ' ';
        }
    }
}

void Board::drawBoard(){
    cout << board[0][0] << "|"; 
    cout << board[0][1] << "|"; 
    cout << board[0][2] << "" << endl << "_____" << endl;

    cout << board[1][0] << "|";
    cout << board[1][1] << "|";
    cout << board[1][2] << "" << endl << "_____" << endl;

    cout << board[2][0] << "|";
    cout << board[2][1] << "|";
    cout << board[2][2] << "" << endl;

}

bool Board::IsFull(){
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            if (board[i][j] == ' ') {
                return false;
            }
        }
    }
    return true;
}

void Board::makeMove(int r, int c, Player player){
    if (isValidMove(r, c)){
        board[r][c] = player.get_sign();
    }
    else{
        cout << "Invalid move" << endl;
    }
}

bool Board::isValidMove(int r, int c){
    if (r >= 0 && r < 3 && c >= 0 && c < 3 && board[r][c] == ' '){
        return true;
    }
    else{
        return false;
    }
}

bool Board::checkWin(Player p1,Player p2, Board& D){
    for (int i = 0;i < 3;i++)
    {
        for (int j = 0;j < 3;j++)
        {
            if (board[i][j] != ' ')
            {
                //check row
                if (board[i][0] == board[i][1] && board[i][1] == board[i][2])
                {
                    //cerr << "row \n";
                    if(board[i][0] == 'X')
                    {
                        D.set_winner(p1);
                    }else{
                        D.set_winner(p2);
                    }
                    return true;
                }
                //check column
                if (board[0][j] == board[1][j] && board[1][j] == board[2][j])
                {
                    //cerr << "col\n";
                    if(board[0][j] == 'X')
                    {
                        D.set_winner(p1);
                    }else{
                        D.set_winner(p2);
                    }
                    return true;
                }
                //check diagonal
                if (board[0][0] == board[1][1] && board[1][1] == board[2][2] && board[0][0] != ' ')
                {
                    //cerr << "dig\n";
                    if(board[0][0] == 'X')
                    {
                        D.set_winner(p1);
                    }else{
                        D.set_winner(p2);
                    }
                    return true;
                }
                if (board[0][2] == board[1][1] && board[1][1] == board[2][0] && board[0][2] != ' ')
                {
                    //cerr << "dig2\n";
                    if(board[0][2] == 'X')
                    {
                        D.set_winner(p1);
                    }else{
                        D.set_winner(p2);
                    }
                    return true;
                }
                }
                }
    }
    return false;
}

void Board::set_winner(Player p){
    //cerr << p.get_name();
    winner.set_name(p.get_name());
    //cerr << winner.get_name();
    //cerr << "set_winner" ;
    //cerr << p.get_name();
}

Player Board::get_winner() const{
    //cerr << winner.get_name() << "err\n";
    return winner;
}

Board::~Board(){

}