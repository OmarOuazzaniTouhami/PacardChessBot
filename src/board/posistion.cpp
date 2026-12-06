#include "posistion.h"

uint64_t colorPieces(const Position& pos, int color){
    uint64_t boardy = 0ULL;
    for (int i=0;i<=5;i+=1){
        boardy = boardy | pos.pieces[color][i];
    }
    return boardy;
}

uint64_t allPieces(const Position& pos){
    return colorPieces(pos, 1) | colorPieces(pos,0);
}

void makinSetFull(Position& pos){
    pos.sideToMove = 0; 
    for (int i=0;i<=1;i+=1){
        for (int j=0;j<=5;j+=1){
        
            pos.pieces[i][j]=0ULL;
    }
}
for (int k=0;k<=7;k+=1){
    pos.pieces[0][0] = addSquare(pos.pieces[0][0], makeSquare(k, 1));
    pos.pieces[1][0] = addSquare(pos.pieces[1][0], makeSquare(k, 6));
  
    }
    pos.pieces[0][3] = addSquare(pos.pieces[0][3], makeSquare(0,0));
    pos.pieces[0][1] = addSquare(pos.pieces[0][1], makeSquare(1,0));
    pos.pieces[0][2] = addSquare(pos.pieces[0][2], makeSquare(2,0));
    pos.pieces[0][4] = addSquare(pos.pieces[0][4], makeSquare(3,0));
    pos.pieces[0][5] = addSquare(pos.pieces[0][5], makeSquare(4,0));
    pos.pieces[0][2] = addSquare(pos.pieces[0][2], makeSquare(5,0));
    pos.pieces[0][1] = addSquare(pos.pieces[0][1], makeSquare(6,0));
    pos.pieces[0][3] = addSquare(pos.pieces[0][3], makeSquare(7,0));
    pos.pieces[1][3] = addSquare(pos.pieces[1][3], makeSquare(0,7));
    pos.pieces[1][1] = addSquare(pos.pieces[1][1], makeSquare(1,7));
    pos.pieces[1][2] = addSquare(pos.pieces[1][2], makeSquare(2,7));
    pos.pieces[1][4] = addSquare(pos.pieces[1][4], makeSquare(3,7));
    pos.pieces[1][5] = addSquare(pos.pieces[1][5], makeSquare(4,7));
    pos.pieces[1][2] = addSquare(pos.pieces[1][2], makeSquare(5,7));
    pos.pieces[1][1] = addSquare(pos.pieces[1][1], makeSquare(6,7));
    pos.pieces[1][3] = addSquare(pos.pieces[1][3], makeSquare(7,7));

    pos.sideToMove = 0; 
    pos.enPassantPosi = -1;
}