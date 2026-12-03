#include <stdio.h>

int main(void)
{
    /*实验1 格式串中有空格与没空格*/
    printf("========Experiment 1 : string with and without spaces=========\n");
    
    int a,b;
    /*格式串："%d%d"(没有空格)*/
    printf("输入两个数字（用空格隔开，或换行输入）：\n");
    scanf("%d%d",&a, &b );
    printf("Read result: a=%d, b=%d\n\n", a , b);

    /*格式串："%d %d" (中间有空格)*/
    int c,d;
    printf("再输入两个数字，你可以多输入几个空格\n");
    scanf("%d %d", &c , &d);
    printf("read result: c=%d, d=%d\n\n", c , d );

    /*实验2 带逗号的格式串*/
    printf("Experiment 2 : Formaat string with commas\n");
    int n , m ;

    printf("enter(要求：数字+逗号+数字 ，间隙可以有空格)\n");
    scanf("%d , %d", &n , &m);
    printf("read result: n=%d , m=%d\n\n ", n , m);

    /*实验3：有关%c的坑*/
    int num;
    char ch1, ch2;
    printf("输入一个数字，然后回车，再输入一个字母，再回车\n");
    scanf("%d", &num);
    scanf("%c", &ch1);/*ch1前加空格*/
    scanf("%c", &ch2);/*ch2前不加空格*/

    printf("数字 num = %d\n", num);
    printf("ch1 的ASCII码= %d(该码读的num留下的回车符:10)\n", ch1 );
    printf("ch2 的ASCII码= %d(该码读的空格符:32)\n",ch2);

    return 0;
}