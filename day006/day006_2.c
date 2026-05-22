#define _CRT_SECURE_NO_WARNINGS

#include<stdio.h>
int main() {
	int n = 0;
	scanf("%d", &n);
	int i = 0;
	int get = 1;
	for (i = 1;i <= n;i++) {
		get *= i;
	}
	printf("%d\n", get);

}