#include <stdio.h>

void ft_print_even_odd(int start, int end)
{
    long i;
    int parity;
    int printed;

    parity = 0;
    while (parity <= 1)
    {
        i = start;
        printed = 0;
        while (i <= end)
        {
            if ((i % 2 != 0) == parity)
            {
                if (printed == 0)
                {
                    if (parity == 0)
                        printf("Even : ");
                    else
                        printf("Odd : ");
                    printed = 1;
                }
                printf("%ld", i);
            }
            i = i + 1;
        }
        if (printed == 1)
            printf("\n");
        parity = parity + 1;
    }
}