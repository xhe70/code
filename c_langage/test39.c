/*用比萨饼程序使用已定义的程序*/
#include <stdio.h>
#define PI 3.14159
int main(void)
{
    float area, circum,R;
    printf("What is the radius of your pizzle?\n");
    scanf("%f",&R);
    area = PI * R * R;
    circum = 2.0 * PI * R ;
    printf("The circumference = %1.2f, area = %1.2f\n", circum , area );
/*%1.2f中的1代表最小字段宽度为1，但实际会被数字本身宽度撑开*/
    return 0;
}
/*就是算圆的面积和周长*/