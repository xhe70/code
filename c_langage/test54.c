/*87页练习6*/
#include <stdio.h>
#include <string.h>
int main(void)
{
    char frist[10];
    char last[10];
    printf("enter your frist name:");
    scanf("%s", frist);
    printf("enter your last name:");
    scanf("%s", last);
    printf("%s %s\n", frist, last);
    printf("%*d %*d\n", strlen(frist),strlen(frist),strlen(last),strlen(last));
    printf("%s %s\n", frist, last);
    printf("%-*d %-*d\n", strlen(frist),strlen(frist),strlen(last),strlen(last));

    return 0;
}