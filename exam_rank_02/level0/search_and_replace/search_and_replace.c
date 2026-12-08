#include "unistd.h"

int main(int argc, char **argv)
{
	int i;
	char letter;

	if (argc == 4)
	{
		i = 0;
		while (argv[1][i] && !argv[2][1] && !argv[3][1])
		{
			letter = argv[1][i];
			if (letter == argv[2][0])
				letter = argv[3][0];
			write(1,&letter,1);
			i++;
		}
	}
	write(1, "\n",1);
}
