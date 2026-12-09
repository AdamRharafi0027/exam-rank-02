#include <stddef.h>

size_t	ft_strspn(const char *s, const char *accept)
{
	size_t i = 0;
	int counter = 0;
	int j;

	while(s[i])
	{
		j = 0;
		while (accept[j])
		{
			if (s[i] == accept[j])
				counter++;
			j++;
		}
		i++;
	}
	return (counter);
}
