#include "bitboard.h"
#include <iostream>

int makeSquare(int file, int rank){
    return 8*rank+file;

};


int fileOf(int square){
    return square%8;

};
int rankOf(int square){
    return square/8;

};

uint64_t movinSquare(int square){
    return 1ULL << square; /* ULL avoids the standard 32 bit undefined behaviour as we are working in 64 bits*/
}

bool settinBit(uint64_t board, int square){
    if ((movinSquare(square) & board) !=0){
        return true;
    };
    return false;
}

void movinPrint(uint64_t board){

    for (int i=7 ; i>=0 ; i-=1){
        for (int j=0; j<=8;j+=1){
            if (j==0){
                std::cout << i+1 << ' '; 
            }
            else if (settinBit(board,makeSquare(j-1,i))){
                std::cout << 'x' << ' ';
            }
            else{
                std::cout << '.' << ' ';
            }
            
        }
        std :: cout << '\n';
        
    }
    std::cout <<' '<<' '<<'a'<<' '<<'b'<<' '<<'c'<<' '<<'d'<<' '<<'e'<<' '<<'f'<<' '<<'g'<<' '<<'h'<< '\n';
}

uint64_t addSquare(uint64_t board, int square){
    return board | movinSquare(square);
}

uint64_t removeSquare( uint64_t board, int square ){
    return board & ~movinSquare(square);
}

int countinSquares(uint64_t board){
    int counti = 0;
    while (board!=0){
        board = board & (board - 1); /* trick to get rid of all the ones*/
        counti+=1;
    }
    return counti;

}

int lowiSquares(uint64_t board){
    return __builtin_ctzll(board); /* short cut just to avoid rewritin gthe entire loop agzin*/
}

int poppinDaSmall(uint64_t &board){
    int locall = lowiSquares(board);
    board = board & (board - 1);
    return locall;
}

uint64_t south(uint64_t board){
    return board >> 8;
}
uint64_t north(uint64_t board){
    return board << 8;
}
const uint64_t lastH = 0b10000000'10000000'10000000'10000000'10000000'10000000'10000000'10000000ULL;
const uint64_t firstA = 0b00000001'00000001'00000001'00000001'00000001'00000001'00000001'00000001ULL;
uint64_t east(uint64_t board){
    return (board & ~lastH) << 1;
}
uint64_t west(uint64_t board){
    return (board & ~firstA) >> 1;
}
uint64_t northEast(uint64_t board){
    return east(north(board));
}
uint64_t northWest(uint64_t board){
    return west(north(board));
}
uint64_t southEast(uint64_t board){
    return east(south(board));
}
uint64_t southWest(uint64_t board){
    return west(south(board));
}