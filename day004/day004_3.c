#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>

void Print(int a[], int size){
	int i = 0;
	for (i = 0;i < size;i++) {
		printf("%d ", a[i]+i);
	}
}

int main() {
	int arr[10] = { 1,2,3,4,5 };
	int size = sizeof(arr) / sizeof(int);
	Print(arr, size);
	return 0;
}