#pragma once
#include<stdio.h>
#include<stdlib.h>
#include<time.h>
#define ROW 9
#define COL 9

#define ROWS ROW+2
#define COLS COL+2
#define easyMine 10

void InitialBoard(char [ROWS][COLS], int row, int col, char sign);
void DisplayBoard(char [ROWS][COLS], int row, int col);
void SetMine(char borad[ROWS][COLS], int row, int cols);
void FineMine(char board[ROWS][COLS], char mine[ROWS][COLS], int row, int col);