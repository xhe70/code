#include <stdio.h>
#include <float.h>

int main(void)
{
    /*1*/
    int i =  2147483647;
    printf("this is a integer overflow test:");
    printf(" i = %d, i + 1 = %d\n\n", i, i + 1);

    /*2*/
    float f_over = FLT_MAX;
    printf("this is a float overflow test:");
    printf(" f_over = %e, f_over * 10000 = %e\n\n", f_over, f_over * 10000);

    /*3*/
    float f_under = FLT_MIN;
    printf("this is a float underflow test:");
    printf(" f_under = %e, f_under /100 = %e\n\n", f_under, f_under / 100);

    return 0;
}