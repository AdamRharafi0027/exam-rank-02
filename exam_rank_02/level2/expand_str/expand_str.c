
#include <unistd.h>
#include <string.h>

int main(int argc, char **argv)
{
	int i;
	int str_len;
	int x;
	if (argc == 2)
	{
		i = 0;
		str_len = strlen(argv[1]) - 1;
		while (argv[1][i] == ' ')
			i++;
		x = i;
		while (argv[1][str_len] && argv[1][str_len] == ' ')
			str_len--;
		while (i < str_len)
		{
			while (argv[1][i] == ' ')
				i++;
			if (i != x && argv[1][i-1] == ' ')
				write(1,"   ",3);
			write(1,&argv[1][i],1);
			i++;
		}

	}
	write(1,"\n",1);
}
