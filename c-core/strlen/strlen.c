#include <stddef.h>

size_t	gm_strlen(const char *s)
{
	(void)s;
	int i = 0;

	while(s[i] != '\0')
		i++;
	return(i);
	return (0);
}
