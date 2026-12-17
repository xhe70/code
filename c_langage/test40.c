/*明示常量的使用*/
#include <stdio.h>
#include <limits.h>
#include <float.h>

int main(void)
{
    printf("Biggest int : %d\n", INT_MAX );/*int类型最大值*/
    printf("Smallest long long : %lld\n", LLONG_MIN);/*long long 类型最小值*/
    printf("One byte = %d\n", CHAR_BIT);/*一个字节包含的位数*/
    printf("Largest double : %e\n", DBL_MAX);/*double类型的最大值*/
    printf("Max normal float : %e\n", FLT_MAX);/*float类型的最大值*/
    printf("float precision = %d digits\n", FLT_DIG);/*float类型保证的有效数字位数（十进制）*/
    printf("float epsilon = %e\n", FLT_EPSILON);/*float类型的最小精度*/

    return 0;
}
