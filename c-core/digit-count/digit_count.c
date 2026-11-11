// Count the decimal digits of n, sign excluded, with zero written as one digit.
// Every int is a valid n, INT_MIN included.
int	digit_count(int n)
{
	(void)n;
	int i = 0;

	if(n == 0){
		return(1);
	}

	if(n < 0){
		n = -n;
		
	}

	while(n != 0){
		n = n / 10;
		i++;
	}
	return(i);
	return (0);


}
