#define _CRT_SECURE_NO_WARNINGS

#include<stdio.h>
#include<time.h>

int main() {
	clock_t start, end;
	start = clock();

	int a = 1;
	int b = 1;
	int c = 1;
	int n = 0;
	scanf("%d", &n);
	int i = 0;
	while (n > 2) {
		c = a + b;
		a = b;
		b = c;
		n--;
	}
	end = clock();
	printf("%d\n", c);
	printf("%.6f\n", (double)((end - start) / CLOCKS_PER_SEC));
	return 0;
}