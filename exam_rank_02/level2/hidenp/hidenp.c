#include <unistd.h>
#include <string.h>
#include <stdio.h>

int main(int argc, char **argv)
{
	int i;
	int j;
	int len;
	int match;
	if (argc == 3)
	{
		i = 0;
		len = strlen(argv[1]);
		match = 0;
		while (argv[1][i])
		{
			while (argv[2][j])
			{
				if (argv[1][i] == argv[2][j])
				{
					i++;
					match++;
				}
				j++;
			}
			i++;
		}
		if (match == len)
			write(1,"1",1);
		else
			write(1,"0",1);
	}
	write(1,"\n",1);
}
