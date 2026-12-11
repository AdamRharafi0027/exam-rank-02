// #include <stdlib.h>
#include <unistd.h>

int main (int argc, char **argv)
{
	int i;

	if (argc == 2)
	{
		i = 0;
		while (argv[1][i])
		{
			if (argv[1][i] == '_')
			{
				if (argv[1][i + 1] && (argv[1][i + 1] >= 'a' && argv[1][i + 1] <= 'z'))
					argv[1][i+1] -= 32;
			}
			else
				write(1,&argv[1][i],1);
			i++;
		}
	}
	write(1,"\n",1);
}
