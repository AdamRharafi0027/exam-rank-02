#include <stddef.h>

size_t	ft_strcspn(const char *s, const char *reject)
{
	size_t i = 0;
	int j;
	while(s[i])
	{
		j = 0;
		while (reject[j])
		{
			if (s[i] == reject[j])
				return (i);
			j++;
		}
		i++;
	}
	return (i);
}

#include <stdio.h>

int main() {
    char str[] = "Hello, World!";
    // Find length of initial segment without ',' or '!'
    size_t len = ft_strcspn(str, ",!");
    printf("Length before punctuation: %zu\n", len); // Output: 5
    return 0;
}
