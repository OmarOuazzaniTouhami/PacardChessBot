#include "movemake.h"

int pieceCurrent(const Position &pos,int color, int square){
    for (int i=0;i<=5;i+=1){
        if (settinBit(pos.pieces[color][i],square)){
            return i;
        }
    }
    return -1;
}
void makingMove(Position &pos, Move m){
    int current = pos.sideToMove;
    int attackers = 1-current;
    int whosmoving = pieceCurrent(pos,current, m.from);
    int whosdead = pieceCurrent(pos, attackers,m.to);
    if (whosdead!=-1){
        pos.pieces[attackers][whosdead] = removeSquare(pos.pieces[attackers][whosdead], m.to);
    }
    if (whosmoving == 0 && m.to == pos.enPassantPosi){
    int deadpawnspot;
    if (current== 0){
        deadpawnspot= m.to -8;
    }
    else {
        deadpawnspot= m.to+ 8;
    }
    pos.pieces[attackers][0]= removeSquare(pos.pieces[attackers][0], deadpawnspot);
}

    pos.pieces[current][whosmoving]= removeSquare(pos.pieces[current][whosmoving], m.from);
    pos.pieces[current][whosmoving]= addSquare(pos.pieces[current][whosmoving], m.to);
    
    if (m.promoty != -1) {
    pos.pieces[current][0]= removeSquare(pos.pieces[current][0], m.to);
    pos.pieces[current][m.promoty]= addSquare(pos.pieces[current][m.promoty], m.to);
}
pos.enPassantPosi = -1;
if (whosmoving == 0 && (m.to - m.from == 16 || m.to - m.from == -16)){
    pos.enPassantPosi = (m.from + m.to) / 2;
}

pos.sideToMove = attackers;
}
