#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>

int main() {
	int arr1[3][5] = { 1,2 };

	int arr2[3][5] = { 0 };

	int arr3[3][5] = { 1,2,3,4,5,2,3,4,5,6,3,4,5,6,7 };

	int arr4[3][5] = { {1,2},{3,4},{5,6} };

	int arr5[][5] = { 1,2,3 };
	int arr6[][5] = { 1,2,3,4,5,6,7 };
	int arr7[][5] = { {1,2},{3,4},{5,6} };

	printf("%d\n", arr3[2][4]);

	int i = 0;
	for (i = 0;i < 3;i++) {
		int j = 0;
		for (j = 0;j < 5;j++) {
			scanf("%d", &arr3[i][j]);
		}
	}

	for (i = 0;i < 3;i++) {
		int j = 0;
		for (j = 0;j < 5;j++) {
			printf("%d ", arr3[i][j]);
		}
		printf("\n");
	}

	for (i = 0;i < 3;i++) {
		int j = 0;
		for (j = 0;j < 5;j++) {
			printf("&arr3[%d][%d]=%p\n", i, j, &arr3[i][j]);
		}
	}

	return 0;
}