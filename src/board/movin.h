#ifndef MOVIN_H
#define MOVIN_H
#include "posistion.h"
#include "attacker.h"
#include <vector>

struct Move {
    int from;
    int to;
    int promoty;
};

void knightDaMove(const Position &pos, std::vector<Move>& moves);
void kingDaMove(const Position &pos, std::vector<Move>& moves);
void bishopDaMove(const Position &pos, std::vector<Move>& moves);
void rookDaMove(const Position &pos, std::vector<Move>& moves);
void queenDaMove(const Position &pos, std::vector<Move>& moves);
void addPawnMove(int from, int to, int color, std::vector<Move>& moves);
void pawnDaMove(const Position &pos, std::vector<Move>& moves);
void allDaMoves(const Position &pos, std::vector<Move>& moves);
#endif