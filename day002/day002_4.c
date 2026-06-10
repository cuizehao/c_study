#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
#include<stdlib.h>
#include<time.h>

void menu() {
	printf("===================================\n");
	printf("=======Number Guessing Game========\n");
	printf("===== 1 PLAY === 0 GAME OVER ======\n");
	printf("===================================\n");
}

void play() {
	int sysget = rand() % 100 + 1;
	printf("%d\n", sysget);
	printf("******************************************\n");
	printf("Please enter an integer between 1 and 100:\n");
	int get = 0;
	int count = 0;
	while (sysget != get) {
		count++;
		scanf("%d", &get);
		if (get > sysget) {
			printf("[COUNT:%d] WARNING: too high.\n", count);
		}
		else if (get < sysget) {
			printf("[COUNT:%d] WARNING: too low.\n", count);
		}
		else {
			printf("Congratulations to you.\n");
			printf("\n");
			break;
		}
		if (count == 5) {
			printf("Maximum attempts reached, GAME FAILED.\n");
			printf("\n");
			break;
		}
	}
}

int main() {
	int input = 0;
	srand((unsigned int)time(NULL));
	do {
		menu();
		printf("Please Select:\n");
		scanf("%d", &input);
		switch (input) {
		case 1:
			play();
			break;
		case 0:
			printf("Exit Game\n");
			break;
		default:
			printf("Input error.\n");
			break;
		}
	} while (input);
	return 0;
}