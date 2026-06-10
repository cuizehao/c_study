#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>

int main() {
	int x = 0;
	scanf("%d", &x);
	x = x | (1 << 4);
	printf("%d\n", x);
	x = x & (~(1 << 4));
	printf("%d\n", x);
	return 0;
}