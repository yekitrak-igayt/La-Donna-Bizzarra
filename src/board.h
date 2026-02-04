#include<stdio.h>
#include<stdint.h>

#ifndef BOARD_H
#define BOARD_H
#define BOARD_MAX 64
#define MAX_MOVES 2048

/*inline enumColor toggleColor(enumColor color) {
   return color ^ ecBlack;
}
*/
typedef enum{
    white,
    black,
    both
}
Color;


typedef enum{
    Empty,
    White_Pawn, // diren of movement
    Black_Pawn,
    Knight,
    Bishop,
    Rook,
    Queen,
    King

}
Pieces;

typedef enum{
    a8,b8,c8,d8,e8,f8,g8,h8,
    a7,b7,c7,d7,e7,f7,g7,h7,
    a6,b6,c6,d6,e6,f6,g6,h6,
    a5,b5,c5,d5,e5,f5,g5,h5,
    a4,b4,c4,d4,e4,f4,g4,h4,
    a3,b3,c3,d3,e3,f3,g3,h3,
    a2,b2,c2,d2,e2,f2,g2,h2,
    a1,b1,c1,d1,e1,f1,g1,h1
}
Board;

typedef enum{
    FILE_A,
    FILE_B,
    FILE_C,
    FILE_D,
    FILE_E,
    FILE_F,
    FILE_G,
    FILE_H
}
Files;

typedef enum{
    RANK_1,
    RANK_2,
    RANK_3,
    RANK_4,
    RANK_5,
    RANK_6,
    RANK_7,
    RANK_8,
}
Ranks;

typedef enum{
    // 4bits representing which casteling can occur 0 0 0 0

    White_oo=1,
    White_ooo=2,
    Black_oo=4,
    Black_ooo=8
}
Casteling;

typedef struct{
    Color side_to_move;
    Casteling casteling_ability;
    int en_passant;
    int fiftymove;
    uint64_t position;
}Undo;


typedef struct{
    int pieces[BOARD_MAX];
    Color side_to_move;
    Casteling casteling_ability;
    int en_passant;
    int halfmove_clock;
    int fullmove_counter;
    int fiftymove;
    Undo history[MAX_MOVES];


}
Chess;




// bitboard.c
extern void print_bitboard(uint64_t bitboard);


#endif