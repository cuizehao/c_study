#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>

extern int g_var;

int main() {
	printf("%d\n", g_var);
	return 0;
}

