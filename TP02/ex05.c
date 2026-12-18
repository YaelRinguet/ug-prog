#include <stdio.h>

void ft_print_even_odd(int start, int end)
{
    long long i;
    int first;

    first = 1;
    i = start;
    while (i <= end)
    {
        if (i % 2 == 0)
        {
            if (first == 1)
                printf("Even :");
            first = 0;
            printf(" %lld", i);
        }
        i = i + 1;
    }
    if (first == 0)
        printf("\n");
    first = 1;
    i = start;
    while (i <= end)
    {
        if (i % 2 != 0)
        {
            if (first == 1)
                printf("Odd :");
            first = 0;
            printf(" %lld", i);
        }
        i = i + 1;
    }
    if (first == 0)
        printf("\n");
}