#include <stdio.h>
#include <stdint.h>

#include "board.h"

#define set_bit(bitboard,square)(bitboard = (1ULL<<square)| bitboard)
#define get_bit(bitboard,square)(bitboard & (1ULL<<square))
#define pop_bit(bitboard,square)(bitboard= ~(1ULL<<square)&bitboard)


//function to print bitboard 
void print_bitboard(uint64_t bitboard){

    int rank = 0;
    int file = 0;
    for(rank=RANK_1;rank<=RANK_8;rank++){
        printf("  %d ",RANK_8-rank);

        for(int file=FILE_A;file<=FILE_H;file++){

            int square = (rank<<3) + file;
            printf("  %d",  get_bit(bitboard,square) ? 1 : 0);

        }
        printf("\n");

    }
    printf("\n      a  b  c  d  e  f  g  h\n");

}

int main(){

    // for(int i=8;i>=0;i--){
    //     printf("a%d,b%d,c%d,d%d,e%d,f%d,g%d,h%d,\n",i,i,i,i,i,i,i,i);
    // }
    
    return 0;

}