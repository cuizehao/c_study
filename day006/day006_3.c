#define _CRT_SECURE_NO_WARNINGS

#include<stdio.h>

int factorial(int x) {
	if (x == 0) {
		return 1;
	}
	else {
		return x * factorial(x - 1);
	}
}

int main() {
	int n = 0;
	scanf("%d", &n);
	printf("%d\n", factorial(n));
	return 0;
}