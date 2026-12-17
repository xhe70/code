/*编译器不识别%zd,尝试换成%u或%lu*/
#include <stdio.h>
#include <string.h>
#define PRAISE "you are an extraordinary being"
int main(void)
{
    char name[40];

    printf("What's your name?");
    scanf("%s", name);
    printf("Hello, %s. %s\n", name, PRAISE);
    printf("your name of %zd letters occupies %zd memory cells.\n", strlen(name), sizeof(name));
    printf("The phrase of praise has %zd letters",strlen(PRAISE));
    printf("and occupise %zd memory cells.\n", sizeof(PRAISE));

    return 0;
} 