#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>

int getsum(int x, int y) {
	return x + y;
}

int main() {
	int a = 0, b = 0;
	scanf("%d %d", &a, &b);
	printf("%d\n", getsum(a, b));
	return 0;
}