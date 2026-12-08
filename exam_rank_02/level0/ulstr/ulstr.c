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
	int i;
	char letter;

	if (argc == 2)
	{
		i = 0;
		while (argv[1][i])
		{
			letter = argv[1][i];
			if (is_lower(letter))
				letter -= 32;
			else if (is_upper(letter))
				letter += 32;
			write(1,&letter,1);
			i++;
		}

	}
	write(1,"\n",1);
}
