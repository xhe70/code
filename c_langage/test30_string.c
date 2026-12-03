/*演示与用户交互*/
#include <stdio.h>
#include <string.h>
#define DENSITY 62.4
int main(void)
{
    float a, b ;
    int c, d ;
    char name[40];

    printf("Tell me your frist name\n");
    scanf("%s",name);
    printf("%s", "What's your weight in pounds?\n",name);
    scanf("%f",&a);
    c = sizeof(name);/*sizeof函数计算数组占用的总内存字节数*/
    d = strlen(name);/*strken函数计算实际输入的字符数*/
    b = a / DENSITY;
    printf("Well, %s, your volume is %2.2f cubic feet.\n",name, b);
    printf("Also, your frist name has %d letters,\n",d);
    printf("and we have %d bytes to store it.\n", c);
    
    return 0;
}