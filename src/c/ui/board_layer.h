#ifndef UI_BOARD_LAYER_H
#define UI_BOARD_LAYER_H

#include <pebble.h>
#include "../game_state.h"
#include "../ai/mcts.h"

#ifdef PBL_PLATFORM_GABBRO
#define CELL_SIZE 19
#define STONE_RADIUS 8
// Grid centered on the 260px circle, small enough that the coordinate
// labels at its corners stay inside the edge.
#define BOARD_ORIGIN_X 54
#define BOARD_ORIGIN_Y 58
#define COL_LABEL_Y_OFFSET 25
#define ROW_LABEL_X 33
#define STATUS_H 32
#define STATUS_TEXT_Y 6
// The menu row and the score share the space below the board, so the row
// is flatter than a board row.
#define MENU_ROW_Y 225
#define MENU_ROW_H 13
#define MENU_DOTS_Y (MENU_ROW_Y - 11)
#define SCORE_Y 230
#else
#define CELL_SIZE 21
#define STONE_RADIUS 8
#define BOARD_ORIGIN_X 18
#define BOARD_ORIGIN_Y 46
#define COL_LABEL_Y_OFFSET 20
#define ROW_LABEL_X 4
#define STATUS_H 25
#define STATUS_TEXT_Y 0
#define MENU_ROW_Y (BOARD_ORIGIN_Y + MENU_ROW * CELL_SIZE)
#define MENU_ROW_H CELL_SIZE
#define MENU_DOTS_Y (MENU_ROW_Y - 7)
#endif
#define MENU_ROW 9

// Colors
#define COLOR_BOARD GColorChromeYellow
#define COLOR_GRID GColorBlack
#define COLOR_BLACK_STONE GColorBlack
#define COLOR_WHITE_STONE GColorWhite
#define COLOR_CURSOR_COL GColorIcterine
#define COLOR_HIGHLIGHT GColorIcterine
#define COLOR_BG GColorChromeYellow

// Status banner shared by the game and the ESTIMATE view.
// Rectangular: label on the left, score right-aligned in a slot of score_w
// pixels. Round: the banner corners are cut off, so the label is centered
// and the score moves below the board (score_w is unused).
void board_draw_status(GContext *ctx, GRect bounds, GColor bg_color,
                       GColor text_color, const char *label,
                       const char *score, int score_w);

void board_layer_update_proc(Layer *layer, GContext *ctx, int selected_row, int selected_col);

#endif
