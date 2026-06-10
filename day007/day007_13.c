#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>

struct stu {
	char name[20];
	int age;
	char ID[11];
	float score;
}s6,s7,s8;

struct stu s4;
struct stu s5;

int main() {
	int x = 0;
	struct stu s1 = { "zhangsan",20,20260609, 85.5f };
	struct stu s2 = { .age = 18,.name = "lisi",.score = 98.5f,.ID = 20260608 };
	struct stu s3;
}