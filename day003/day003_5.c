#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>

int BinarySearch(int n, int arr[], int size) {
	int low = 0;
	int high = size - 1;
	while (low <= high) {
		int mid = (low + high) / 2;
		if (n == arr[mid]) {
			return mid;
		}
		else if (n < arr[mid]) {
			high = mid - 1;
		}
		else {
			low = mid + 1;
		}
	}
	if (low > high) {
		return -1;
	}
}

int main() {
	int arr[] = { 10,20,25,30,35,55,40,86,99 };
	int size = sizeof(arr) / sizeof(int);
	int n = 0;
	scanf("%d", &n);
	int get = BinarySearch(n, arr, size);
	if (get == -1) {
		printf("Not Found");
	}
	else {
		printf("arr[%d]=%d", get, n);
	}
	return 0;
}