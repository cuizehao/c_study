#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>

//处理订单批量统计
int main() {
	int total = 0, success = 0, fail = 0;
	for (int i = 0;i < 5;i++) {
		total += 1, success += (i % 2 == 0), fail += (i % 2 != 0);
	}
	printf("%d %d %d", total, success, fail);
	return 0;
}