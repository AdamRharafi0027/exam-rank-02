#include <unistd.h>

void ft_putnbr(int number)
{
	char *base = "0123456789";
	if (number > 10)
	{
		ft_putnbr(number / 10);
	}
	write(1, &base[number % 10],1);
}

int main()
{
	int i;

	i = 1;
	while (i <= 100)
	{
		if (i % 3 == 0 && i % 5 == 0)
			write(1, "fizzbuzz",10);
		else if (i % 3 == 0)
			write(1, "fizz",5);
		else if (i % 5 == 0)
			write(1, "buzz",5);
		else
			ft_putnbr(i);
		write(1, "\n",1);
		i++;
	}

}
