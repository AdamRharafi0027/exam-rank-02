#include <unistd.h>

int main(int argc, char **argv)
{
	(void)argv;
	if (argc < 2)
	{
		write(1,"0\n",2);
		return (1);
	}
	char number = (argc - 1) + 48;
	write(1,&number,1);
	write(1,"\n",1);
}
