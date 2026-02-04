SRC = bitboard.c attack.c

all:
	gcc -OFast $(SRC) -o bitboard
	x86_64-w64-mingw32-gcc -OFast $(SRC) -o bitboard.exe

debug:
	gcc -g $(SRC) -o bitboard
	x86_64-w64-mingw32-gcc -g $(SRC) -o bitboard.exe
