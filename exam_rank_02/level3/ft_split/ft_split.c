#include <stdlib.h>
#include <string.h>

int is_sep(char letter)
{
	return (letter == ' ' || (letter >= 9 && letter <= 13));
}

size_t ft_count_size(char *str)
{
	int i = 0;
	size_t size = 0;

	while (str[i])
	{
		while (str[i] && is_sep(str[i]))
			i++;
		if (str[i] && !is_sep(str[i]))
			size++;
		while (str[i] && !is_sep(str[i]))
			i++;
	}
	return (size);
}

int ft_count_letters (char *str, int start)
{
	int letters = 0;
	while(str[start] && !is_sep(str[start]))
	{
		letters++;
		start++;
	}
	return (letters);
}

char **free_all(char **dest, int x)
{
	while (x--)
		free(dest[x]);
	free(dest);
	return (NULL);
}

char	**ft_split(char *str)
{
	int i = 0;
	int x = 0;
	int j;
	int end;
	char **dest;
	size_t size;

	size = ft_count_size(str);
	dest = malloc(sizeof(char *) * (size + 1));
	if (!dest)
		return (NULL);
	while (str[i])
	{
		j = 0;
		while (str[i] && is_sep(str[i]))
			i++;
		end = ft_count_letters(str, i);
		dest[x] = malloc(sizeof(char) * (end + 1));
		if (!dest[x])
			return (free_all(dest, x));
		while (str[i] && !is_sep(str[i]))
		{
			dest[x][j] = str[i];
			i++;
			j++;
		}
		dest[x][j] = '\0';
		x++;
	}
	dest[x] = NULL;
	return (dest);
}


#include <stdio.h>
#include <stdlib.h>


int main(void)
{
    char **result;
    int i;

    result = ft_split("Hello   world\t42\nSchool 1337");
    if (!result)
        return (1);

    i = 0;
    while (result[i])
    {
        printf("Word %d: [%s]\n", i, result[i]);
        free(result[i]);
        i++;
    }
    free(result);

	// char *str = "Hello   world\t42\nSchool 1337\na    c";
	// int start = 8;
	// printf("size => %d\n", ft_count_letters(str, start));
	// printf("strat => %d\n", start +  ft_count_letters(str, start));

    return (0);
}

// Word 0: [Hello]
// Word 1: [world]
// Word 2: [42]
// Word 3: [School]
// Word 4: [1337]
