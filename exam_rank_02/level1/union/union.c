#include <unistd.h>

int never_apear(char *array, char c, int array_size)
{
	int i = 0;

	while (i < array_size)
	{
		if (array[i] == c)
			return (0);
		i++;
	}
	return (1);
}

int main(int argc, char **argv)
{
	int i = 0;
	int j = 0;
	int x = 0;
	char array[100];
	if (argc == 3)
	{
		while (argv[1][i])
		{
			if (never_apear(array, argv[1][i], x))
			{
				array[x] = argv[1][i];
				x++;
			}
			i++;
		}
		j = 0;
		while (argv[2][j])
		{
			if (never_apear(array, argv[2][j], x))
			{
				array[x] = argv[2][j];
				x++;
			}
			j++;
		}
		array[x] = '\0';
		i = 0;
		while (array[i])
		{
			write(1,&array[i],1);
			i++;
		}

	}
	write(1,"\n",1);
}
