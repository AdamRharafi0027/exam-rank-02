#include <stdlib.h>
#include <string.h>

char    *ft_strdup(char *src)
{
	int i = 0;
	size_t str_len = strlen(src);
	char *dub;

	dub = malloc(str_len + 1);
	if (!dub)
		return (NULL);
	while (src[i])
	{
		dub[i] = src[i];
		i++;
	}
	dub[i] = '\0';
	return (dub);
}

#include <stdio.h>
int main ()
{
	char *res = ft_strdup("hello world ");
	printf("%s\n", res);
	free(res);
}
