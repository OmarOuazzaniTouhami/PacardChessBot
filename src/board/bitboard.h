#ifndef BITBOARD_H
#define BITBOARD_H
#include <cstdint>


int makeSquare(int file, int rank);
int fileOf(int square);
int rankOf(int square);
uint64_t movinSquare(int square);
bool settinBit(uint64_t board, int square);
void movinPrint(uint64_t board);
uint64_t addSquare(uint64_t board, int square);
uint64_t removeSquare( uint64_t board, int square );
int countinSquares(uint64_t board);
int lowySquares(uint64_t board);
int poppinDaSmall(uint64_t &board);
uint64_t south(uint64_t board);
uint64_t north(uint64_t board);
uint64_t west(uint64_t board);
uint64_t east(uint64_t board);
uint64_t northEast(uint64_t board);
uint64_t northWest(uint64_t board);
uint64_t southEast(uint64_t board);
uint64_t southWest(uint64_t board);


#endif
