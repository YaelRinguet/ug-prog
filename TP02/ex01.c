#include <unistd.h>

void ft_print(void)
{
    write(1, "Qui ne tente rien n'a rien\n", 27);
}

void ft_print_more(int number)
{
    int i;

    i = 0;
    while (i < number)
    {
        ft_print();
        i = i + 1;
    }
}

int main()
{
    ft_print_more(3);
    return 0;
}