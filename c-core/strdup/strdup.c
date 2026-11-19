#include <stdlib.h>
#include <stddef.h>

int ft_strlen(const char *s){
	int i = 0;

	while(s[i] != '\0'){
		i++;
	}
	return(i);
}


char *gm_strdup(const char *src)
{
	(void)src;
	char *p;
	int i = 0;

int len;
len = ft_strlen(src);
p = malloc(len + 1);

if (p == NULL)
	return (NULL);

while(src[i] !='\0'){
	p[i] = src[i];
	i++;
}

p[i] = '\0';

return(p);
}
