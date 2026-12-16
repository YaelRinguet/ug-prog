#include <stdio.h>
int main(void)
{
    int n;

    n = 42;
    while (n <= 1337)
    {
        printf("%d", n);
        if (n + 2 <= 1337)
            printf(" ");
        n = n + 2;
    }
    printf("\n");
    return 0;
}