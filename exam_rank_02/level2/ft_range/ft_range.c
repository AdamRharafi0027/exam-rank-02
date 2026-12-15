#include <stdlib.h>

int	*ft_range(int start, int end)
{
	int total;
	int *result;
	int i = 0;

	if (start <= end)
		total = end - start + 1;
	else
		total = start - end + 1;
	result = malloc(sizeof(int) * total);

	while (i < total)
	{
		if (start <= end)
			result[i] = start + i;
		else
			result[i] = start - i;
		i++;
	}
	return (result);
}

#include <stdio.h>

int	main(void)
{
	int	*tab;
	int	i;

	tab = ft_range(0, -3);
	i = 0;
	while (i < 4)
		printf("%d ", tab[i++]);
	printf("\n");
	return (0);
}

