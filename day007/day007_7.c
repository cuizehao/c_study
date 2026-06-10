#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>

int main() {
	int x = 0;
	scanf("%d", &x);

	int count = 0;
	int i = 0;

	while (x) {
		x = x & x - 1;
		count++;
	}

	printf("%d\n", count);

	return 0;
}