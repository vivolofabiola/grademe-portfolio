#include <unistd.h>

void put_number(int n){
	char c;

	if(n > 9)
		put_number(n / 10);
	c = (n % 10) + '0';
	write(1, &c, 1);
}



int	main(int argc, char **argv)
{
	(void)argc;
	(void)argv;

	int i = 1;

	while(i <= 100){

		if(i % 15 == 0){
			write(1, "FizzBuzz", 8);
			write(1, "\n", 1);
			i++;
		}
		if(i % 3 == 0){
			write(1, "Fizz", 4);
			write(1, "\n", 1);
			i++;
		}

		if(i % 5 == 0){
			write(1, "Buzz", 4);
			write(1, "\n", 1);
			i++;
		}
		else{
			put_number(i);
			write(1, "\n", 1);
			i++;
		}
		
	}


	return (0);
}
