/*下标操作多元素变量的双重使用*/
#include <stdio.h>
int main(void)
{
    int M[4][4] = {
        {11,25,22,25},
        {45,39,8,44},
        {21,28,0,100},
        {34,83,75,16}
    };
    int sum = 0;
    float avg;

    for(int j = 0; j< 4; j++){
        for ( int a = 0; a< 4 ; a++){
            sum = sum + M[j][a];
        }
    }

    avg=(float)sum / 16;

    printf("The sum is %d\n", sum);
    printf("The average is %.2f", avg);

    return 0;
}