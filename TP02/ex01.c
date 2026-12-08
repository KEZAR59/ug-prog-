#include <unistd.h>

void ft_print(void)
{
    write(1, "Ne jamais abandonner.\n", 22);
}

void ft_print_more(int number)
{
    while (number > 0)
    {
        ft_print();
        number--;
    }
}



