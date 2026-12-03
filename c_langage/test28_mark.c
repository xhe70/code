/*多元素变量使得程序可通过下标来操作多元素变量中的每一个元素*/
#include <stdio.h>

int main(void)
{
    int mark[5] = {82,95,100,60,80};
    int n = 4;
    int sum = 0;
    float avg;

    for(int j = 0; j<=n; j++ ){
        sum = sum + mark[j];
    }
    avg = (float)sum / (n + 1 );

    printf("The sum is %d\n ", sum);
    printf("The average is %.2f\n", avg);

    return 0;
}