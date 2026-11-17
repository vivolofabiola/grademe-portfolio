#include <unistd.h>


int ft_atoi(char *s){
	
	int result = 0;
	int sign = 1;
	int i = 0;

	if(s[i] == '\t' || s[i] == ' '){
		i++;
	}

	if (s[i] == '+' || s[i] == '-')
	{
		if (s[i] == '-')
			sign *= -1;
		i++;
	}
result = 0;
	while(s[i] >= '0' && s[i] <= '9'){
		result = result * 10 + (s[i] - '0');
		i++;
	}
	return (result * sign);
}

void put_nbr(int n){
	char c;

	if(n < 0){
		write(1, "-", 1);
		n = -n;
	}

	if (n > 9)
		put_nbr(n / 10);
	c = ( n % 10) + '0';
	write(1, &c, 1);


}

int	main(int argc, char **argv)
{
	(void)argc;
	(void)argv;
	int i = 1;
	int result = 0;

if (argc > 1){

	while(i < argc){
		result += ft_atoi(argv[i]);
		i++;
	}

put_nbr(result);
write(1, "\n", 1);
	return 0;


}
write(1, "0\n", 2);
	return (0);
	
}


