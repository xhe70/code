/*对于Math.h文件中常用数学函数的调用*/
#include <stdio.h>
#include <math.h>

int main(void)
{
    int date_1;
    double date_2;
    double b = exp(1.0);/*定义自然常数e,不考虑ISO可用double e = M_E;当然前提是用<math.h>文件*/
    double c = b * b * b * b ;
    printf("接下来将测试常用数学函数""Please enter one number");
    scanf("%d",&date_1);
    printf("it's square is %f\n",sqrt(date_1));/*sqrt()代表平方根，如25的平方根为5*/
    printf("it's power function is %f\n", pow(date_1,2));/*pow(3，4)代表3的4次方，该函数为幕函数的使用*/
    printf("it's exponential function is %f\n", exp(date_1));/*exp(x)代表e的x次方*/
    printf("about c ""it's Inx is %f\n", log(c));/*log(b)代表的是Inb,即以e为底的对数函数*/
    
    printf("ok 这里再添加一个绝对值函数"",请输入一个负数:");
    scanf("%lf", &date_2);
    printf("it's absolute value function is %f", fabs(date_2) );

    return 0;
}