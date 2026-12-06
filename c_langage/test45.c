/*printf()的返还值*/
#include <stdio.h>
int main(void)
{
    int a = 212 ;
    int b;

    b = printf("%d F is water's boiling point.\n", a );
    printf("The printf() function printed %d characters.\n", b);/*字节总数中包含空格和换行符*/
/*printf()的返还值为成功打印的字符总数*/
    return 0;
}