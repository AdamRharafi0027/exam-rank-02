#include <unistd.h>
#include <stdlib.h>
#include <string.h>
#include <stdio.h>



int main(int argc, char **argv)
{
	int i = 0;
	char *dest;

	if (argc == 2)
	{
		int x = 0;
		int s = 0;
		int e = 0;
		int len = strlen(argv[1]);
		dest = malloc(len+1);
		while (argv[1][i] == ' ')
			i++;
		s = i;
		while (argv[1][i] != ' ')
			i++;
		e = i;
		while (argv[1][i] == ' ')
			i++;
		while (argv[1][i])
		{
			dest[x] = argv[1][i];
			x++;
			i++;
		}
		dest[x] = ' ';
		x++;
		while (s < e)
		{
			dest[x] = argv[1][s];
			x++;
			s++;
		}
		dest[x] = '\0';

		printf("%s\n",dest);
	}
	// write(1,"\n",1);
}
