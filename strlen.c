#include <stdio.h>
#include <string.h>

int main(void)
{
    char str[] = "hello!";

    printf("string : %s\n", str);
    printf("Length : %lu\n", strlen(str));

    return 0;
}