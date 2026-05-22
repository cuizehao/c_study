#define _CRT_SECURE_NO_WARNINGS

#include<stdio.h>

int count = 0;

void hanoi(int n, char from, char aux, char to) {
	if (n == 1) {
		printf("No.1 from %c to %c\n", from, to);
		count++;
		return;
	}

	hanoi(n - 1, from, to, aux);

	printf("No.%d from %c to %c\n", n, from, to);
	count++;

	hanoi(n - 1, aux, from, to);
}

int main() {
	int n = 0;
	scanf("%d", &n);
	hanoi(n, 'A', 'B', 'C');
	printf("%d\n", count);
	return 0;
}