#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>

int main() {
	int x = 0;
	scanf("%d", &x);

	int count = 0;
	int i = 0;


	for (i = 0;i <= 31;i++) {

		if (x & 1 == 1) {
			count++;
		}
		x=x >> 1;

	}

	printf("%d\n", count);

	return 0;
}

