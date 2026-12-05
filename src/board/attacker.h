#ifndef ATTACKER_H
#define ATTACKER_H
#include "bitboard.h"

uint64_t kingAttacks(int square);
uint64_t pawnAttacks(int color,int square);
uint64_t knightAttacks(int square);
uint64_t step(int direction, uint64_t possibledudes);
uint64_t slide(int direction, int square, uint64_t occupied);
uint64_t rookAttacks(int square, uint64_t occupied);
uint64_t bishopAttacks(int square, uint64_t occupied);
uint64_t queenAttacks(int square, uint64_t occupied);

#endif