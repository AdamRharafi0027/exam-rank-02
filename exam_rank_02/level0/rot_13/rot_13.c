#include "unistd.h"

int main(int argc, char **argv)
{
	char letter;
	int i;

	if (argc == 2)
	{
		i = 0;
		while (argv[1][i])
		{
			letter = argv[1][i];
			if ((letter >= 'a' && letter <= 'm') || (letter >= 'A' && letter <= 'M'))
				letter += 13;
			else if ((letter > 'm' && letter <= 'y') || (letter > 'M' && letter <= 'Y'))
				letter -= 13;
			else if (letter == 'z')
				letter = 'm';
			else if (letter == 'Z')
				letter = 'M';
			write(1,&letter,1);
			i++;
		}
	}
	write(1, "\n",1);
}
