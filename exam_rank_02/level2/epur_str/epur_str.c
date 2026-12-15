#include <unistd.h>
#include <string.h>

int main(int argc, char **argv)
{
	int i;
	int str_len;
	if (argc == 2)
	{
		i = 0;
		str_len = strlen(argv[1]);
		while (argv[1][i] == ' ')
			i++;
		while (i < str_len - 1)
		{
			while (argv[1][i] == ' ' && argv[1][i + 1] == ' ')
				i++;
			write(1,&argv[1][i],1);
			i++;
		}

	}
	write(1,"\n",1);
}
