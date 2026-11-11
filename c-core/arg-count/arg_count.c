#include <unistd.h>

int put_nbr(int n)
{
	char c;

	if(n > 9)
		put_nbr(n/10);

	c = (n % 10) + '0';
	write(1, &c, 1);


	return(0);
}


int	main(int argc, char **argv)
{
	(void)argc;
	(void)argv;
	int i = 0;
	if(argc == 0){
		put_nbr(0);
		write(1, "\n", 1);
	}
	while(i < argc - 1){
		i++;
	}
	put_nbr(i);
	write(1, "\n", 1);

return(0);
}
