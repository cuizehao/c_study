#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>

int fun(int x) {
	int i = 0;
	int y = 1;
	int get = 0;
	if (x == 0) {
		return 1;
	}
	else {
		for (i = 1;i <= x;i++) {
			int j = 0;
			y = 1;
			for (j = 1;j <= i;j++) {
				y *= j;
			}
			get += y;
	}	
	}
	return get;
}


int main() {
	int n = 0;
	scanf("%d", &n);
	printf("%d\n", fun(n));
	return 0;
 }