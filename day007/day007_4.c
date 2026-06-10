#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>

int main() {
	int x = 0;
	scanf("%d", &x);
	int count = 0;

	while (x) {
		if (x % 2 == 1) {
			count++;
		}
		x /= 2;
	}

	printf("%d\n", count);

	return 0;
}