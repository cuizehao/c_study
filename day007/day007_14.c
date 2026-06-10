#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>

struct item {
	char name[20];
	int age;
	char tele[12];
};

struct EBook {
	struct item data[100];
	int count;
};

int main() {
	struct item i_1 = { "zhangsan",20,"18332112312" };
	struct EBook eb = { {{"lisi",18,"15832112312"},{"liming",19,"18332112312"}},0 };

	printf("%s\n", i_1.name);
	printf("%d\n", i_1.age);
	printf("%s\n", i_1.tele);

	printf("%s\n", eb.data[0].name);
	printf("%s\n", eb.data[1].name);

	return 0;
}