/*字段变宽输出字段*/
#include <stdio.h>
int main(void)
{
    unsigned width, precision;
    int number = 256;
    double weight = 242.5;

    printf("enter a width that you want:\n");
    scanf("%u", &width);
    printf("The number is :%*d:\n", width, number);/*这里*的值来自width*/
    printf("Now enter a width and a precision:\n");
    scanf("%u%u", &width, &precision);
    printf("Weight= %*.*f\n", width,precision,weight);
    printf("OK,that's all");

    return 0;
}