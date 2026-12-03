/*浮点类型修饰符的组合*/
#include <stdio.h>
int main(void)
{
    const double PENT = 3852.99;

    printf("*%f*\n", PENT);
    printf("*%e*\n", PENT);
    printf("*%4.2f*\n", PENT);
    printf("*%3.1f*\n", PENT);/*四舍五入*/
    printf("*%10.3f*\n", PENT);
    printf("*%10.3E*\n", PENT);/*四舍五入*/
    printf("*%+4.2f*\n", PENT);
    printf("*%010.2f*\n", PENT);/*第一个0代表0标记使得打印的值前面用0填充以满足字段要求，后一个10代表字段宽度*/

    return 0;
}