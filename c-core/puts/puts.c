#include <unistd.h>

int	gm_puts(const char *s)
{
	(void)s;
	int i = 0;



	while(s[i] != '\0'){
		write(1, &s[i], 1);
		i++;
	}
	write(1, "\n", 1);
	return(i);
	return (0);
}
