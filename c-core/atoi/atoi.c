int gm_atoi(const char *str)
{
	(void)str;
	int i = 0;
	int sign = 1;
	int result = 0;

	while (str[i] == ' ' || str[i] == '\t')
	i++;

	if(str[i] == '-'){
		i++;
		sign = -1;
	}
	else if(str[i] == '+'){
		i++;
		sign = 1;
	}

	while(str[i] >= '0' && str[i] <= '9'){

		result = result * 10 + (str[i] - '0');
		i++; 
	}

	return(result * sign);

}
