/*字符串格式*/
#include <stdio.h>
#define BLURB "Math is my favorite subject"
int main(void)
{
    printf("[%2s]\n", BLURB);/*%2s被撑大，故仍能打印完整字符串*/
    printf("[%24s]\n", BLURB);
    printf("[%24.5s]\n", BLURB );/*.5代表只打印5个字符*//*下面是math的原因是空格也被打印了*/
    printf("[%-24.5s]\n", BLURB);

    return 0;
}