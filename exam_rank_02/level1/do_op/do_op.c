#include <stdlib.h>
#include <unistd.h>
#include <stdio.h>

int main(int argc, char **argv)
{
	int number1;
	int number2;
	int result;
	if (argc == 4)
	{
		number1 = atoi(argv[1]);
		number2 = atoi(argv[3]);
		result = 0;
		switch (argv[2][0])
		{
			case '+':
				result = number1 + number2;
				break;
			case '-':
				result = number1 - number2;
				break;
			case '*':
				result = number1 * number2;
				break;
			case '/':
				result = number1 / number2;
				break;
			default:
			break;
		}
		printf("%d", result);
	}
	printf("\n");
}
