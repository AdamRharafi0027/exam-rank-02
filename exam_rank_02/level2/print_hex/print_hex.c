#include <unistd.h>
#include <stdlib.h>

void print_hex(int number)
{
	char *base = "0123456789abcdef";

	if (number >= 16)
		print_hex(number / 16);
	write(1,&base[number % 16],1);
}

int main(int argc, char **argv)
{
	if (argc == 2)
	{
		print_hex(atoi(argv[1]));
	}
	write(1,"\n",1);
}
