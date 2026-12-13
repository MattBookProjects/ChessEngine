#ifndef PIECE2_HPP
#define PIECE2_HPP
#include <vector>
#include <memory>
#include "common.hpp"

class Move;
class Chessboard;



typedef struct{
    uint8_t rank;
    uint8_t file;
}position_t;

class Piece{
    protected:
        enum Player player;
        position_t position;
    public:
        virtual bool doesPieceAttackSquare(position_t square);
        virtual std::vector<std::unique_ptr<Move>> getLegalMoves(Chessboard &chessboard)
}


#endif