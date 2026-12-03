/*坚持函数+常用函数头文件*/
#include <stdio.h>
#include <math.h>
int main(void)
{
    int day;
    double factor, initial, result;

    printf("Enter your date, form initial-facter-day\n");
    scanf("%lf%lf%d",&initial,&factor,&day);
    result=initial * pow( 1 + factor, day);
    printf("result = %.2f\n", result);

    return 0;
}