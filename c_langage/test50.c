/*输出姓名程序*/
#include <stdio.h>
int main(void)
{
    char frist[10];
    char last[10];
    printf("Please enter your frist name:\n");
    scanf("%s", frist);
    printf("Enter your last name:\n");
    scanf("%s", last);
    printf("Your name is %s,%s;thank you for using!!!", frist,last);

    return 0;
}