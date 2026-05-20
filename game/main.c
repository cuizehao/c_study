#define _CRT_SECURE_NO_WARNINGS
#include"game.h"
void menu() {
	printf("=======================\n");
	printf("======= 1. Play =======\n");
	printf("======= 0. Exit =======\n");
	printf("=======================\n");
}

void Play() {
	char mine[ROWS][COLS] = { 0 };
	char board[ROWS][COLS] = { 0 };

	InitialBoard(mine, ROWS, COLS, '0');
	InitialBoard(board, ROWS, COLS, '*');

	//DisplayBoard(mine, ROWS, COLS);
	printf("~~~~~~~~~~~~~~~~~~~\n");
	DisplayBoard(board, ROWS, COLS);
	printf("~~~~~~~~~~~~~~~~~~~\n");

	SetMine(mine, ROW, COL);
	//DisplayBoard(mine, ROWS, COLS);
	//DisplayBoard(board, ROWS, COLS);

	FineMine(board, mine, ROW, COL);
	//DisplayBoard(board, ROWS, COLS);
}

// Minesweeper Game
int main() {
	int input=0;
	srand((unsigned int)time(NULL));

	do {
		menu();
		printf("Please enter 1 or 0: ");
		scanf("%d", &input);
		switch (input) {
		case 1:
			//printf("Play\n");
			Play();
	        break;
		case 0:
			printf("Exit Game\n");
			break;
		}
	} while (input);
	return 0;
}