#include <unistd.h>


void ft_putnbr(int nb){
	char c = 0;
	long long n = nb;

		if(n < 0){
		write(1, "-", 1);
		n = -n;
	}

	if(n > 9)
		ft_putnbr(n / 10);
	c = (n % 10) + '0';
	write(1, &c, 1);
	
	}

int ft_atoi(char *str){
	int i = 0;
	int result = 0;
	int sign = 1;

	if(str[i] == '+' || str[i] == '-'){
		if(str[i] == '-')
		{
			sign = -1;
		}
		i++;
	}

	while(str[i] >= '0' && str[i] <= '9'){
		result = result * 10 + (str[i] - '0');
		i++;
	}
	return(result * sign);
	
}

int is_prime(int n){
	int i = 0;

if(n <= 1)
	return 0;
if (n == 2)
	return 1;
if(n % 2 == 0)
	return 0;
i = 3;
while(i * i <= n)
{
	if(n % i == 0)
		return 0;
	i += 2;
}
return 1;

}



int	main(int argc, char **argv)
{
	(void)argc;
	(void)argv;
	int n = 0;
	int i = 0;
	int sum = 0;

	if(argc == 2){
			n = ft_atoi(argv[1]);

			i = 2;

			while(i <= n){
				if(is_prime(i))
					sum += i;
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
