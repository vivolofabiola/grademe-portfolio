#include <unistd.h>


int atoi(char *str){
	int i = 0;
	int result = 0;

	if(str[i] == '+')
		i++;

	while(str[i] >= '0' && str[i] <= '9'){
		result = result * 10 + (str[i] - '0');
		i++;
	}
	return result;
}


void ft_putnbr(int nb){
	char c;
	
	if(nb > 9)
		ft_putnbr(nb / 10);
	 c = (nb % 10) + '0';
	 write(1, &c, 1);
}

int is_prime(int n){
	int i = 2;

	if(n == 1)
		return 0;
	if(n == 0)
		return 0;
	if(n == 2)
		return 1;

	while(i * i <= n){

		if(n % i == 0)
			return 0;
		else
			i++;
	}
	return (1);
}




int	main(int argc, char **argv)
{
	int sum = 0;
	int i = 2;

	if(argc == 2){
			int n = atoi(argv[1]);

			while(i <= n){
			if(is_prime(i)){
				sum+= i;
			}
			i++;
		}
		 ft_putnbr(sum);
		write(1, "\n", 1);
		return 0;
	}
	write(1, "0\n", 2);
	return 0;














	return (0);
}
