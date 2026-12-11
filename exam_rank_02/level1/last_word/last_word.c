#include <unistd.h>
#include <string.h>

int main(int argc, char **argv)
{
	int i;
	int str_len;

	if (argc == 2)
	{
		i = 0;
		str_len = strlen(argv[1]) - 1;
			while (argv[1][str_len] && argv[1][str_len] == ' ')
				str_len--;
			while (argv[1][str_len] && (argv[1][str_len] != ' ' || str_len == 0))
				str_len--;
			str_len++;
			while (argv[1][str_len] && argv[1][str_len] != ' ')
				write(1,&argv[1][str_len++],1);
	}
	write(1,"\n",1);
}
