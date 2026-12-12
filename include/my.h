#ifndef MY_H
#define MY_H

#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <string.h>

#define SUCCESS 0
#define ERROR 1
#define MAX_ROWS 8
#define MAX_WIDTH 8
#define INIT_VALUE 0
#define EMPTY_SQUARE 0
#define TOP_LINE "---------------------------\n"
#define BOTTOM_LINE "---------------------------\n"

#define BLACK_PAWN -1
#define BLACK_KNIGHT -2
#define BLACK_BISHOP -3
#define BLACK_ROOK -4
#define BLACK_QUEEN -5
#define BLACK_KING -6

#define WHITE_PAWN 1
#define WHITE_KNIGHT 2
#define WHITE_BISHOP 3
#define WHITE_ROOK 4
#define WHITE_QUEEN 5
#define WHITE_KING 6

typedef struct map_s {
    int rows;
    int width;
    int pieces[MAX_ROWS][MAX_WIDTH];
} map_s;

map_s init_map(map_s b);
int print_map(map_s board);

#endif