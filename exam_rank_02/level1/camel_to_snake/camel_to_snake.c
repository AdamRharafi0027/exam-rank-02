#include <unistd.h>
#include <stdlib.h>
#include <string.h>

int main (int argc, char **argv)
{
	int i = 0;
	char letter;
	if (argc == 2)
	{
		while (argv[1][i])
		{
			letter = argv[1][i];
			if (letter >= 'A' && letter <= 'Z')
				write(1, "_",1);
			write(1,&letter,1);
			i++;
		}

	}
	write(1,"\n",1);
}
