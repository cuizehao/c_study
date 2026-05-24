#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>

int main() {
	int a[5] = { 1,2,3,4,5 };
	int b[6] = { 1 };

	int c[10] = { 1,2,3,4,5,6,7,8,9,10 };
	int i = 0;

	for (i = 0;i < 10;i++) {
		scanf("%d", &c[i]);
	}

	for(i = 0;i < 10;i++) {
		printf("%d ", c[i]);
	}

	printf("\n");
	for (i = 0;i < 10;i++) {
		printf("c[%d]=%p\n", i, &c[i]);
	}

	int size = sizeof(c) / sizeof(int);
	printf("%d\n", size);

	return 0;
}