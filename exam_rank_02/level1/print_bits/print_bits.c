#include <unistd.h>

void	print_bits(unsigned char octet)
{
	unsigned char	result;
	int				i;

	i = 8;
	while ((i--) > 0)
	{
		result = (octet >> i & 1) + '0';
		write(1, &result, 1);
	}
}

// // #include <stdio.h>

// int main()
// {
// 	print_bits(2);
// }
