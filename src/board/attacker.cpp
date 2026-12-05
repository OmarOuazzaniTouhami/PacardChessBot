#include "attacker.h"

uint64_t kingAttacks(int square){
    uint64_t possibledudes = movinSquare(square);
    return south(possibledudes)|north(possibledudes)|west(possibledudes)|east(possibledudes)|northEast(possibledudes)|northWest(possibledudes)|southEast(possibledudes)|southWest(possibledudes);
}
uint64_t pawnAttacks(int color,int square){
    uint64_t possibledudes = movinSquare(square);
    if (color ==1){
        return southEast(possibledudes)|southWest(possibledudes);
    }
    else{
        return northEast(possibledudes)|northWest(possibledudes);
    }
    
}

uint64_t knightAttacks(int square){
    uint64_t possibledudes = movinSquare(square);
    return east(north(north(possibledudes)))|west(north(north(possibledudes)))|east(south(south(possibledudes)))|west(south(south(possibledudes)))|north(east(east(possibledudes)))|south(east(east(possibledudes)))|north(west(west(possibledudes)))|south(west(west(possibledudes)));
}

uint64_t step(int direction, uint64_t possibledudes){
    if (direction == 0){ return north(possibledudes); }
    if (direction == 1){ return south(possibledudes); }
    if (direction == 2){ return east(possibledudes); }
    if (direction == 3){ return west(possibledudes); }
    if (direction == 4){ return northEast(possibledudes); }
    if (direction == 5){ return northWest(possibledudes); }
    if (direction == 6){ return southEast(possibledudes); }
    return southWest(possibledudes);
}

uint64_t slide(int direction, int square, uint64_t occupied){
    uint64_t possibledudes = movinSquare(square);
    uint64_t reach = 0ULL;
    while (true){
        possibledudes = step(direction, possibledudes);
        if (possibledudes == 0){
            break;
        }
        reach = reach | possibledudes;
        if ((possibledudes & occupied) != 0){
            break;
        }
    }
    return reach;
}
uint64_t rookAttacks(int square, uint64_t occupied){
    return slide(0,square,occupied)|slide(1,square,occupied)|slide(2,square,occupied)|slide(3,square,occupied);
}
uint64_t bishopAttacks(int square, uint64_t occupied){
    return slide(4,square,occupied)|slide(5,square,occupied)|slide(6,square,occupied)|slide(7,square,occupied);
}

uint64_t queenAttacks(int square, uint64_t occupied){
    return rookAttacks(square,occupied)|bishopAttacks(square,occupied);
}