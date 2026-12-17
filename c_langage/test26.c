#include <stdio.h>
int main(void)
{
    double a;
    printf("Enter a floating point number:");
    scanf("%lf", &a);
    printf("fixed-point notation: %f\n"
           "exponential notation: %e\n"
           "p notation: %a\n",
           a, a, a);

return 0;
    }