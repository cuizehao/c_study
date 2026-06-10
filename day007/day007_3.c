#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>

int main() {
	int x = 0, y = 0;
	scanf("%d %d", &x, &y);
	printf("x=%d, y=%d\n", x, y);

	int j = x ^ y;
	y = j ^ y;
	x = j ^ y;

	printf("x=%d, y=%d\n", x, y);

	return 0;
}

