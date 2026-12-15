#include <unistd.h>
#include <stdlib.h>

int ft_isprime(int number)
{
    int i;

    if (number <= 1)
        return (0);
    if (number == 2)
        return (1);
    i = 2;
    while (i < number)
    {
        if (number%i == 0)
            return (0);
        i++;
    }
    return (1);
}
#include <stdio.h>
int main(int argc, char **argv)
{
	int i = 0;
	int sum = 0;
	if (argc == 2)
	{
		int number = atoi(argv[1]);
			while (i <= number)
			{
				if (ft_isprime(i))
					sum += i;
				i++;
			}
		printf("%d", sum);
	}
	write(1, "\n",1);
}
