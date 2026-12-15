#include <unistd.h>
#include <string.h>

int is_alpha(int letter)
{
	return ((letter >= 'a' && letter <= 'z') || (letter >= 'A' && letter <= 'Z'));
}

void to_lower(char *str)
{
	int i = 0;

	while (str[i])
	{
		if (str[i] >= 'A' && str[i] <= 'Z')
			str[i] += 32;
		i++;
	}
}

int main(int argc, char **argv)
{
	int i;
	int start;
	int len;
	if (argc == 2)
	{
		to_lower(argv[1]);
		i = 0;
		len = strlen(argv[1]) - 1;
		while (argv[1][i] == ' ')
			i++;
		start = i;
		while (argv[1][len] == ' ')
			len--;
		while (argv[1][i])
		{
			if ((i == start || i == len) && is_alpha(argv[1][i]) )
			{
				argv[1][i] -= 32;
				write(1,&argv[1][i],1);
			}
			else if (i < len - 1 && is_alpha(argv[1][i]) && argv[1][i + 1] == ' ')
			{
				argv[1][i] -= 32;
				write(1,&argv[1][i],1);
			}
			else {
				write(1,&argv[1][i],1);
			}
			i++;
		}

	}
	write(1,"\n",1);
}
