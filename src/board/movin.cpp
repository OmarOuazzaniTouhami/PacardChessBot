#include "movin.h"

void knightDaMove(const Position &pos, std::vector<Move>& moves){
    int dudecurrent = pos.sideToMove;
    uint64_t knight = pos.pieces[dudecurrent][1];
    uint64_t mystuff =colorPieces(pos,dudecurrent);
    while (knight !=0){
        int currentnotdedknight = poppinDaSmall(knight);
        uint64_t killinspot = knightAttacks(currentnotdedknight) & ~mystuff;
        while (killinspot!=0){
            int posiblekillin = poppinDaSmall(killinspot);
            Move m;
            m.from= currentnotdedknight;
            m.to = posiblekillin;
            m.promoty = -1;
            moves.push_back(m); 
        }

    }


}
void kingDaMove(const Position &pos, std::vector<Move>& moves){
    int dudecurrent = pos.sideToMove;
    uint64_t king = pos.pieces[dudecurrent][5];
    uint64_t mystuff = colorPieces(pos,dudecurrent);
    while (king !=0){
        int currentnotdedking = poppinDaSmall(king);
        uint64_t killinspot = kingAttacks(currentnotdedking) & ~mystuff;
        while (killinspot!=0){
            int posiblekillin = poppinDaSmall(killinspot);
            Move m;
            m.from = currentnotdedking;
            m.to = posiblekillin;
            m.promoty = -1;
            moves.push_back(m);
        }
    }
}

void bishopDaMove(const Position &pos, std::vector<Move>& moves){
    int dudecurrent = pos.sideToMove;
    uint64_t bishop = pos.pieces[dudecurrent][2];
    uint64_t mystuff = colorPieces(pos,dudecurrent);
    uint64_t occupied = allPieces(pos);
    while (bishop !=0){
        int currentnotdedbishop = poppinDaSmall(bishop);
        uint64_t killinspot = bishopAttacks(currentnotdedbishop, occupied)& ~mystuff;
        while (killinspot!=0){
            int posiblekillin = poppinDaSmall(killinspot);
            Move m;
            m.from = currentnotdedbishop;
            m.to = posiblekillin;
            m.promoty = -1;
            moves.push_back(m);
        }
    }
}

void rookDaMove(const Position &pos, std::vector<Move>& moves){
    int dudecurrent = pos.sideToMove;
    uint64_t rook = pos.pieces[dudecurrent][3];
    uint64_t mystuff = colorPieces(pos,dudecurrent);
    uint64_t occupied = allPieces(pos);
    while (rook !=0){
        int currentnotdedrook = poppinDaSmall(rook);
        uint64_t killinspot = rookAttacks(currentnotdedrook, occupied)& ~mystuff;
        while (killinspot!=0){
            int posiblekillin = poppinDaSmall(killinspot);
            Move m;
            m.from = currentnotdedrook;
            m.to = posiblekillin;
            m.promoty = -1;
            moves.push_back(m);
        }
    }
}

void queenDaMove(const Position &pos, std::vector<Move>& moves){
    int dudecurrent = pos.sideToMove;
    uint64_t queen = pos.pieces[dudecurrent][4];
    uint64_t mystuff = colorPieces(pos,dudecurrent);
    uint64_t occupied = allPieces(pos);
    while (queen !=0){
        int currentnotdedqueen = poppinDaSmall(queen);
        uint64_t killinspot = queenAttacks(currentnotdedqueen, occupied) &~mystuff;
        while (killinspot!=0){
            int posiblekillin = poppinDaSmall(killinspot);
            Move m;
            m.from = currentnotdedqueen;
            m.to = posiblekillin;
            m.promoty = -1;
            moves.push_back(m);
        }
    }
}
void addPawnMove(int from, int to, int color, std::vector<Move>& moves){
    if (color ==1 && rankOf(to)==0){
        for (int i=1;i<=4;i+=1){
            Move m;
            m.from = from;
            m.to = to;
            m.promoty= i;
            moves.push_back(m);
        }
    }
    else if(color ==0 && rankOf(to)==7){
        for (int i=1;i<=4;i+=1){
            Move m;
            m.from = from;
            m.to = to;
            m.promoty =i;
            moves.push_back(m);
        }
    }
    else {
    Move m;
    m.from = from;
    m.to = to;
    m.promoty = -1;
    moves.push_back(m);
}
}
void pawnDaMove(const Position &pos, std::vector<Move>& moves){
    int dudecurrent = pos.sideToMove;
    uint64_t pawn = pos.pieces[dudecurrent][0];
    uint64_t occupied = allPieces(pos);
    uint64_t enemy = colorPieces(pos, 1 - dudecurrent);
    while (pawn != 0){
        int currentnotdedpawn = poppinDaSmall(pawn);

        int forward;
        int forward2;
        int startRank;
        if (dudecurrent == 0){
            forward = currentnotdedpawn + 8;
            forward2 = currentnotdedpawn + 16;
            startRank = 1;
        }
        else {
            forward = currentnotdedpawn - 8;
            forward2 = currentnotdedpawn - 16;
            startRank = 6;
        }

        if (!settinBit(occupied, forward)){
            addPawnMove(currentnotdedpawn, forward, dudecurrent, moves);
            if (rankOf(currentnotdedpawn) == startRank && !settinBit(occupied, forward2)){
                addPawnMove(currentnotdedpawn, forward2, dudecurrent, moves);
            }
        }

        uint64_t killinspot = pawnAttacks(dudecurrent, currentnotdedpawn) & enemy;
        while (killinspot != 0){
            int posiblekillin = poppinDaSmall(killinspot);
            addPawnMove(currentnotdedpawn, posiblekillin, dudecurrent, moves);
            
        }
        if (pos.enPassantPosi !=-1 && settinBit(pawnAttacks(dudecurrent, currentnotdedpawn), pos.enPassantPosi)){
                addPawnMove(currentnotdedpawn, pos.enPassantPosi, dudecurrent, moves);
            }
    }
}
void allDaMoves(const Position &pos, std::vector<Move>& moves){
    pawnDaMove(pos, moves);
    knightDaMove(pos, moves);
    bishopDaMove(pos, moves);
    rookDaMove(pos, moves);
    queenDaMove(pos, moves);
    kingDaMove(pos, moves);
}