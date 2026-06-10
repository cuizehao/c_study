#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>

int main() {
	int x = 0;
	scanf("%d", &x);

	int count = 0;
	int i = 0;

	for (i = 0;i < 32;i++) {
		if (x & (1 << i)) {
			count++;
		}
	}

	printf("%d\n", count);

	return 0;
}