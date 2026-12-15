#include <unistd.h>
#include <stdlib.h>

void ft_putnbr(int number)
{
	char n;
	if (number < 0 || number == 0)
		return;
	if (number >= 10)
		ft_putnbr(number / 10);
	n = (number % 10) + 48;
	write(1,&n,1);
}

int main(int argc, char **argv)
{
	int number = 0;
	// char n;
	int i = 1;
	if (argc == 2)
	{
		number = atoi(argv[1]);
		while (i <= 9)
		{
			ft_putnbr(i);
			write(1," x ",3);
			ft_putnbr(number);
			write(1," = ",3);
			ft_putnbr(number * i);
			write(1,"\n",1);
			i++;
		}

	}
	else
		write(1,"\n",1);
}
