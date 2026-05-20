#define _CRT_SECURE_NO_WARNINGS
#include"game.h"

//int getMineCount(char mine[ROWS][COLS], int x, int y) {
//	int i = 0;
//	int j = 0;
//	int c = 0;
//	for (i = -1;i <= 1;i++) {
//		for (j = -1;j <= 1;j++) {
//			if (mine[x + i][y + i] == '1') {
//				c++;
//			}
//		}
//	}
//	return c;
//}

void InitialBoard(char board[ROWS][COLS], int row, int col, char sign) {
	int i = 0;
	for (i = 0;i < ROWS;i++) {
		int j = 0;
		for (j = 0;j < COLS;j++) {
			board[i][j] = sign;
		}
	}
}

void DisplayBoard(char board[ROWS][COLS], int row, int col) {
	int i = 0;
	for (i = 0;i <= ROW;i++) {
		printf("%d ", i);
	}
	printf("\n");
	for (i = 1;i <= ROW;i++) {
		printf("%d ", i);
		int j = 0;
		for (j = 1;j <= COL;j++) {
			printf("%c ", board[i][j]);
		}
		printf("\n");
	}
}

void SetMine(char board[ROWS][COLS], int row, int cols) {
	int mineNo = 0;
	while (mineNo < easyMine) {
		int x = rand() % 9 + 1;
		int y = rand() % 9 + 1;
		if (board[x][y] != '1') {
			board[x][y] = '1';
			mineNo++;
		}
	}
}

void FineMine(char board[ROWS][COLS], char mine[ROWS][COLS], int row, int col) {
	int x = 0;
	int y = 0;
	int win = 0;
	while (win < row*col-easyMine) {
		printf("Please row and column: ");
		scanf("%d %d", &x, &y);
		if (x > 0 && x <= ROW && y>0 && y <= COL) {
			if (mine[x][y] == '1') {
				printf("~~~~~~~~~~~~~~~~~~~\n");
				DisplayBoard(board, row, col);
				printf("~~~~~~~~~~~~~~~~~~~\n");
				printf("You hit a mine, game over\n");
				break;
			}
			else {
				if (board[x][y] == '*') {
					/*mineNo = board[x - 1][y - 1] + board[x - 1][y] + board[x - 1][y + 1] + board[x][y - 1] +
	board[x][y + 1] + board[x + 1][y - 1] + board[x + 1][y] + board[x + 1][y + 1];*/
					int i = 0;
					int c = 0;
					for (i = x - 1; i <= x + 1; i++) {
						int j = 0;
						for (j = y - 1; j <= y + 1; j++) {
							c += mine[i][j] - 9 * '0';
						}
					}
					board[x][y] = c + 9 * '0';
					win ++;
					printf("~~~~~~~~~~~~~~~~~~~\n");
					DisplayBoard(board, row, col);
					printf("~~~~~~~~~~~~~~~~~~~\n");
				}
				else {
					printf("This Cell already revealed. Please try again\n");
				}
			}
		}else {
			printf("Invalid coordinates. Please try again\n");
		}
	}
	if(win == row * col - easyMine){
		printf("Congratulations, victory!\n");
	}
}