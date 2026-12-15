#include <stdlib.h>

int	*ft_rrange(int start, int end)
{
	int total;
	int *result;
	int i = 0;

	if (end <= start)
		total = start - end + 1;
	else
		total = end - start + 1;
	result = malloc(sizeof(int) * total);

	while (i < total)
	{
		if (end <= start)
			result[i] = end + i;
		else
			result[i] = end - i;
		i++;
	}
	return (result);
}

#include <stdio.h>

int	main(void)
{
	int	*tab;
	int	i;

	tab = ft_rrange(0, -3);
	i = 0;
	while (i < 4)
		printf("%d ", tab[i++]);
	printf("\n");
	return (0);
}

