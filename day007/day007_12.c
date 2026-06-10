#include <stdio.h>

int main()
{
    int a = 3;
    int x = (a++, a + 10, a * 2);
    printf("%d\n", x);
}