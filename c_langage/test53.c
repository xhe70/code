/*87页练习4*/
#include <stdio.h>
int main(void)
{
    char name[20];
    float height;
    printf("enter your name:");
    scanf("%s", name);
    printf("and now enter your height:");
    scanf("%f", &height);
    printf("%s, you are %.2f cm tall", name,height);

    return 0;
}
