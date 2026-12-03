#include <stdio.h>

int main(void)
{
    /*1. 字符数组*/
    char name[] = "Alice";
    printf("Hello,%s!\n", name);

    /*2.直接打印字符串字面量*/
    printf("%s\n","这是一段中文字符串");

    /*3.用字符指针*//*暂时没弄懂*/
    char *lang = "C";
    printf("I love %s.\n","lang");
    
    /*4.带宽度控制：右对齐，不足顶空格*/
    printf("[%10s]\n", "cat");

    /*5.左对齐*/
    printf("[%-10s]\n","cat");

    /*6.限制最大输出长度（精度）*/
    printf("[%.3s]\n","abcdefg");

    /*7.一次性打印多个字符串*/
    char first[] = "张";
    char last[] = "三";
    printf("name: %s%s\n", first,last);

    return 0;
}