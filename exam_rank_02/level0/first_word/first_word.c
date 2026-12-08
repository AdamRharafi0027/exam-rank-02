#include <unistd.h>

int main (int argc, char **argv)
{
	int	j;
	if (argc == 2)
	{
		j = 0;
		while (argv[1][j] == ' ')
			j++;
		while (argv[1][j])
		{
			if (argv[1][j] != ' ')
				write(1, &argv[1][j],1);
			else
				break;
			j++;
		}
	}
	write(1, "\n",1);
}
