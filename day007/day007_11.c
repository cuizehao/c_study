#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>

int main()
{
    int x = 0;
    int y = 10;

    x = y, y = 20;
    printf("%d %d\n", x, y);
}

//关键点：赋值优先级 > 逗号优先级