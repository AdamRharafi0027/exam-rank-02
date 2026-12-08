#include "unistd.h"

int ft_strlen(const char *str)
{
	int i = 0;
	while (str[i])
		i++;
	return (i);
}

int main(int argc, char **argv)
{
	int arg_len;

	if (argc == 2)
	{
		arg_len = ft_strlen(argv[1]);
		while (--arg_len >= 0)
			write(1,&argv[1][arg_len],1);
	}
	write(1,"\n",1);
}
