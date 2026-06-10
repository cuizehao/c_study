//#define _CRT_SECURE_NO_WARNINGS
//#include<stdio.h>
//#include<string.h>
//
////int main() {
////	int a = 1, b = 1, c = 2, d = 3;
////	int get = a++ && b++ && d++;
////	printf("%d %d %d %d", a, b, c, d);
////	return 0;
////}
//
////int main() {
////
////	int i = 0;
////	int sum = 0;
////	for (i = 1; i < 100; i++) {
////		if (i % 3 == 0) {
////			sum += i;
////		}
////	}
////	printf("%d", sum);
////	return 0;
////}
//
////#include<stdio.h>
////int main() {
////	printf("This is a C program\n");
////	return 0;
////}
//
////#include<stdio.h>
////int main() {
////	int age = 20;
////	char grade = 'A';
////	double score = 95.5;
////	printf("age=%d\n", age);
////	printf("grade=%c\n", grade);
////	printf("score=%lf\n", score);
////	return 0;
////}
//
//
////int main() {
////	printf("%c\n", 'Q');
////	printf("%c\n", 65);
////	return 0;
////}
//
////int main() {
////	int i = 0;
////	for (i = 32; i <= 127; i++) {
////		printf("%c ", i);
////		if (i % 15 == 0) {
////			printf("\n");
////		}
////	}
////}
//
////int main() {
////	char c1[] = { 'a','b','c' };
////	char c2[] = "abc";
////	printf("%s\n", c1);
////	printf("%s\n", c2);
////	printf("%d\n", strlen(c1));
////	printf("%d\n", strlen(c2));
////	return 0;
////}
//
////int main() {
////	printf("%c\n", '\'');
////	printf("%s\n", "\"");
////	printf("c:\\test\\code\\test.c\n");
////	printf("%c\n", '\130');
////	printf("%c\n", '\x30');
////	return 0;
////}
//
////#include<stdio.h>
////int main() {
////	int i = 0;
////	for (i = 3; i <= 100; i += 3) {
////		printf("%d ", i);
////	}
////	return 0;
////}
//
////#include<stdio.h>
////int main() {
////	int a = 0, b = 0, c = 0;
////	int tmp = 0;
////	scanf("%d%d%d", &a, &b, &c);
////	if (a < b) {
////		tmp = a;
////		a = b;
////		b = tmp;
////	}
////	if (a < c) {
////		tmp = c;
////		c = a;
////		a = tmp;
////	}
////	if (b < c) {
////		tmp = c;
////		c = b;
////		b = tmp;
////	}
////	printf("%d %d %d\n", a, b, c);
////	return 0;
////}
//
////#include<stdio.h>
////int main() {
////	int i = 0, j = 0;
////	for (i = 1; i <= 9; i++) {
////		for (j = 1; j <= i; j++) {
////			printf("%d*%d=%d\t", j, i, j * i);
////		}
////		printf("\n");
////	}
////	return 0;
////}
//
////#include<stdio.h>
////int main() {
////	int n = 0;
////	int max = 0;
////	int i = 0;
////	while (scanf("%d", &n) == 1) {
////		i++;
////		if (i == 1) {
////			max = n;
////		}
////		if (n > max) {
////			max = n;
////		}		
////	}
////	printf("%d\n", max);
////	return 0;
////}
//
////#include<stdio.h>
////int main() {
////	int i = 0;
////	float j = 0.0f;
////	float sum = 0.0f;
////	for (i = 1; i <= 100; i++) {
////		if (i % 2 == 0) {
////			j = -1.0 / i;
////		}
////		else {
////			j = 1.0 / i;
////		}
////		sum += j;
////	}
////	printf("%f\n", sum);
////	return 0;
////}
//
////#include<stdio.h>
////int main() {
////	int i = 0, count = 0;
////	for (i = 9; i <= 100; i = i + 10) {
////		count++;
////	}
////	for (i = 90; i < 99; i++) {
////		count++;
////	}
////	printf("%d\n", count);
////	return 0;
////}
//
////#include<stdio.h>
////int main() {
////	int i = 0;
////	for(i = 100; i <= 200; i++) {
////		int j = 0;
////		int flag = 1;
////		for (j = 2; j <= i - 1 ; j++) {
////			if (i % j == 0) {
////				flag = 0;
////				break;
////			}
////		}
////		if (flag == 1) {
////			printf("%d ", i);
////		}
////	}
////	return 0;
////}
//
////# include<stdio.h>
////int main() {
////	int year = 0;
////	for (year = 1000; year <= 2000; year++) {
////		if ((year % 4 == 0 && year % 100 != 0) || year % 400 == 0) {
////			printf("%d ", year);
////		}
////	}
////	return 0;
////}
//
////#include<stdio.h>
////int main() {
////	int a = 0, b = 0;
////	int max = a, min = b;
////	scanf("%d %d", &a, &b);
////	if (a <=  b) {
////		max = b;
////		min = a;
////	}
////	else {
////		max = a;
////		min = b;
////	}
////	int i = 0, j = 0;
////	for (i = min; i > 0; i--) {
////		if (max % i == 0 && min % i == 0) {
////			j = i;
////			break;
////		}	
////	}
////	printf("%d\n", j);
////	return 0;
////}
//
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