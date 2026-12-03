#include <stdio.h>

int main(void)
{
    int age;
    const double b = 3.156e7;

    printf("Enter your age:");
    scanf("%d", &age);
    printf("you have lived %.3f seconds.\n", age * b);

    return 0;
}