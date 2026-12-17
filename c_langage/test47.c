/*如何使用&*/
#include <stdio.h>
int main(void)
{
    int a ;
    char b[30];
    printf("enter a number and a string:\n");
    scanf("%d %s", &a, b);/*字符串读入字符数组时不用&*/
    printf("a=%d, b=%s\n", a , b);

    return 0;
}