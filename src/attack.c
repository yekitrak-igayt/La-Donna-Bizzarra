#include<stdio.h>
#include<stdint.h>
#include "board.h"

//function to prunt bitboard of all possible pawn attacks from both white and black
uint64_t pawn_attack_table(Color player, uint64_t square){
    uint64_t bitboard=0ULL;
    uint64_t attack=0ULL;

    if(player==0){
       print_bitboard(square);
    }else{

    }



}
