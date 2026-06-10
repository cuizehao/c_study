#include<stdio.h>
int main() {
    int a = 0, b = 2;
    if (a == 1)
        if (b == 2)
            printf("hehe\n");
        else
            printf("haha\n"); // 此else匹配的是内层if(b==2)，而非外层if(a==1)
	return 0;
}