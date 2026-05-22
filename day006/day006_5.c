#define _CRT_SECURE_NO_WARNINGS

#include<stdio.h>
#include<time.h>

int fib(int x) {
	if (x <= 2) {
		return 1;
	}
	else {
		return fib(x - 1) + fib(x - 2);
	}
}

int main() {
	clock_t start, end;
	start = clock();

	int n = 0;
	scanf("%d", &n);
	printf("%d\n", fib(n));

	end = clock();
	printf("%.6f\n", (double)((end - start) / CLOCKS_PER_SEC));
	return 0;
}