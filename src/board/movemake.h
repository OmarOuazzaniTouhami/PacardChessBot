#ifndef MOVEMAKE_H
#define MOVEMAKE_H

#include "movin.h"

int pieceCurrent(const Position &pos, int color, int square);
void makingMove(Position &pos, Move m);

#endif