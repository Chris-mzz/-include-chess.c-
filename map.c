#include "my.h"

map_s init_map(map_s b)
{
    map_s board = b;
    int initial[MAX_ROWS][MAX_WIDTH] = {
        {BLACK_ROOK, BLACK_KNIGHT, BLACK_BISHOP, BLACK_QUEEN, BLACK_KING, BLACK_BISHOP, BLACK_KNIGHT, BLACK_ROOK},
        {BLACK_PAWN, BLACK_PAWN, BLACK_PAWN, BLACK_PAWN, BLACK_PAWN, BLACK_PAWN, BLACK_PAWN, BLACK_PAWN},
        {0, 0, 0, 0, 0, 0, 0, 0},
        {0, 0, 0, 0, 0, 0, 0, 0},
        {0, 0, 0, 0, 0, 0, 0, 0},
        {0, 0, 0, 0, 0, 0, 0, 0},
        {WHITE_PAWN, WHITE_PAWN, WHITE_PAWN, WHITE_PAWN, WHITE_PAWN, WHITE_PAWN, WHITE_PAWN, WHITE_PAWN},
        {WHITE_ROOK, WHITE_KNIGHT, WHITE_BISHOP, WHITE_QUEEN, WHITE_KING, WHITE_BISHOP, WHITE_KNIGHT, WHITE_ROOK}
    };

    board.rows = MAX_ROWS;
    board.width = MAX_WIDTH;
    memcpy(board.pieces, initial, sizeof(initial));
    return board;
}

int print_map(map_s b)
{
    map_s board = init_map(b);

    printf(TOP_LINE);
    for (int x = INIT_VALUE; x < board.rows; x++) {
        printf("|");
        for (int y = INIT_VALUE; y < board.width; y++) {
            printf("%3d", board.pieces[x][y]);
        }
        printf(" |\n");
    }
    printf(BOTTOM_LINE);
    return SUCCESS;
}