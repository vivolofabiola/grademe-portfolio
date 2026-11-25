int max(int *tab, unsigned int len)
{
	(void)tab;
	(void)len;
	unsigned int i = 0;
	int max = tab[i + 1];

	if(len == 0)
		return 0;

	while(i < len){

		if(tab[i] > max){
			max = tab[i];
		}
		i++;
	}
	return(max);


	return (0);
}
