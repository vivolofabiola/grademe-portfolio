#include <unistd.h>


void print_hex(unsigned int n){
	char *base;

	base = "0123456789abcdef";

	if(n >= 16)
		print_hex(n / 16);
	write(1, &base[n % 16], 1);
}

int ft_atoi(char *str){
	int i = 0;
	int result = 0;
	int sign = 1;

	if(str[i] == '+' || str[i] == '-'){
		if(str[i] == '-')
			sign = -1;
		i++;
	}

	while(str[i] >= '0' && str[i] <= '9'){
		result = result * 10 + (str[i] - '0');
		i++;
	}
	return(result * sign);
}
int	main(int argc, char **argv)
{
	if(argc == 2){

		print_hex(ft_atoi(argv[1]));
		write(1, "\n", 1);
		return 0;
	}
	write(1, "wrong number of arguments\n", 26);
	return 0;
}
