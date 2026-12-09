#include "unistd.h"

int is_lower(char letter)
{
	return (letter >= 'a' && letter <= 'z');
}

int is_upper(char letter)
{
	return (letter >= 'A' && letter <= 'Z');
}

int main(int argc, char **argv)
{
	int i = 0;
	char letter;

	if (argc == 2)
	{
		while (argv[1][i])
		{
			letter = argv[1][i];
			if (is_lower(letter))
				letter = 219 - letter;
			else if (is_upper(letter))
				letter = 155 - letter;
			write(1, &letter,1);
			i++;
		}
	}
	write(1,"\n",1);
}
