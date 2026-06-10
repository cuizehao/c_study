#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
int main() {
	int x = 0, y = 0;
	scanf("%d %d", &x, &y);
	printf("x=%d, y=%d\n", x, y);
	int j = 0;

	j = x;
	x = y;
	y = j;

	printf("x=%d, y=%d\n", x, y);

	return 0;
}
