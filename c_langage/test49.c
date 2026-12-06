/*scanf()中跳过输入中的前二个数，只保留最后一个*/
#include <stdio.h>
int main(void)
{
    int n;
    printf("Please enter three integers:\n");
    scanf("%*d %*d %d", &n);
    printf("The last integers is %d", n);/*用*抑制前两项的赋值*/

    return 0;
}