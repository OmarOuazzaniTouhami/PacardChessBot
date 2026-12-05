#include "bitboard.h"

int makeSquare(int file, int rank){
    return 8*rank+file;

};


int fileOf(int square){
    return square%8;

};
int rankOf(int square){
    return square/8;

};
