#include<stdio.h>

int main() {
	int a = 1, b = 1, c = 2, d = 3;
	int get = a++ && b++ && d++;
	printf("%d %d %d %d", a, b, c, d);
	return 0;
}