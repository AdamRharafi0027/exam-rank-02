#include <string.h>

char	*ft_strcpy(char *s1, char *s2)
{
	int i = 0;

	while (s2[i])
	{
		s1[i] = s2[i];
		i++;
	}
	s1[i] = '\0';
	return (s1);
}


char    *ft_strrev(char *str)
{
	int	str_len;
	char	dest[100];
	int		j;

	ft_strcpy(dest, str);

	j = 0;
	str_len = strlen(dest);
	while (--str_len >= 0)
	{
		str[j] = dest[str_len];
		j++;
	}
	str[j] = '\0';
	return (str);
}
