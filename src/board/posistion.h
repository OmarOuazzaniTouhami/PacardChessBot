#ifndef POSISTION_H
#define POSISTION_H
#include "bitboard.h"
struct Position {
    uint64_t pieces[2][6];
    int sideToMove;
    int enPassantPosi;
};

uint64_t colorPieces(const Position& pos, int color);
uint64_t allPieces(const Position& pos);
void makinSetFull(Position& pos);



#endif