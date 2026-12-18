#include <unistd.h>

void ft_print(void)
{
    write(1,"Qui ne tente rien n'a rien\n", 27);
}
int main()
{
    ft_print();
    return 0;
}