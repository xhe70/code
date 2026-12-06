/*输出姓名程序(2)第87页*/
#include <stdio.h>
#include <string.h>
int main(void)
{
    char frist[10];
    char last[10];
    char full_name[50];
    printf("Please enter your frist name:\n");
    scanf("%s", frist);
    printf("Enter your last name:\n");
    scanf("%s", last);
    printf("your name is \"%s %s\"\n", frist, last);
    printf("\"%20s %s\"\n", frist, last);
    sprintf(full_name, "%s %s", frist, last);
    printf("\"%-20s\"\n",full_name);
    printf("%-*s%-*s\n", (int)strlen(frist) + 3, frist,
           (int)strlen(last) + 3, last);/*(int) 是把 strlen 返回的长度类型转换成 int，
           因为 printf 的 * 字段宽度参数需要 int。也可以单独定义一个int width来给*赋值*/

    return 0;
}