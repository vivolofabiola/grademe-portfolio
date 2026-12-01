#include <stdlib.h>


char *int_to_str(int n)
{

	long nb = n;
	long temp = 0;
	int len = 1;
	int i = 0;
	char digit;
	int sign = 0;

	if(nb < 0){
		sign = 1;
		nb = -nb;
	}

	temp = nb;

	while(temp > 9){
		temp = temp / 10;
		len ++;
	}

	len = len + sign;
	i = len - 1;

	char *str = malloc(len + 1);

	if(str == NULL)
		return NULL;

	while(i >= 0){
		digit = (nb % 10) + '0';
		str[i] = digit;
		nb = nb / 10;
		i--;
	}
	if(sign == 1)
		str[0] = '-';

	str[len] = '\0';

	return(str);
}
