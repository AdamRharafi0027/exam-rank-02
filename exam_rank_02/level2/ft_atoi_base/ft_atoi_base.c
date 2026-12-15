#include <stdio.h>

int	ft_atoi_base(const char *str, int str_base)
{
	char	*number;
	int		result;
	int		sign;
	int		i;

	i = 0;
	sign = 1;
	number = (char *)str;
	if (number[i] == '-')
	{
		sign *= -1;
		i++;
	}
	result = 0;
	while (number[i] != '\0')
	{
		if (number[i] >= '0' && number[i] <= '9')
			result = result * str_base + number[i] - '0';
		else if (number[i] >= 'A' && number[i] <= 'F')
			result = result * str_base + number[i] - '7';
		else if (number[i] >= 'a' && number[i] <= 'f')
			result = result * str_base + number[i] - 'W';
		i++;
	}
	return (sign * result);

}



int main(void)
{
    printf("Expected: 2       | Got: %d\n", ft_atoi_base("10", 2));
    printf("Expected: 10      | Got: %d\n", ft_atoi_base("1010", 2));
    printf("Expected: 123     | Got: %d\n", ft_atoi_base("123", 10));
    printf("Expected: 255     | Got: %d\n", ft_atoi_base("FF", 16));
    printf("Expected: 303     | Got: %d\n", ft_atoi_base("12f", 16));
    printf("Expected: 1248691 | Got: %d\n", ft_atoi_base("12FDB3", 16));
    printf("Expected: -2      | Got: %d\n", ft_atoi_base("-10", 2));
    printf("Expected: -255    | Got: %d\n", ft_atoi_base("-FF", 16));
    printf("Expected: 10      | Got: %d\n", ft_atoi_base("A", 16));
    printf("Expected: 27      | Got: %d\n", ft_atoi_base("123", 4));
    printf("Expected: 1       | Got: %d\n", ft_atoi_base("1a", 10));
    printf("Expected: 0       | Got: %d\n", ft_atoi_base("10", 1));

    return (0);
}
