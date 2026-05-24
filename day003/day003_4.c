#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
#include<string.h>
#include<stdlib.h>

int main() {
	char arr1[] = "hello world";
	char arr2[] = "***********";
	int low = 0;
	int high = strlen(arr1) - 1;

	printf("%s\n", arr2);
	while (low <= high) {
		Sleep(1000);
		arr2[low] = arr1[low];
		arr2[high] = arr1[high];
		low++;
		high--;
		system("cls");
		printf("%s\n", arr2);
	}
	return 0;
}





