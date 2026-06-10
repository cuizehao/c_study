#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>

int main() {
	int y, m, d;
	scanf("%d %*c %d %*c %d", &y, &m, &d);
	printf("%d-%d-%d", y, m, d);
	return 0;
}