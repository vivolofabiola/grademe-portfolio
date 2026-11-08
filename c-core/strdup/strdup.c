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
	int i;
	int len = ft_strlen(src);

	char *dup = malloc(len + 1);
	if (dup == NULL)
		return (NULL);
	i = 0;
	while(src[i] != '\0'){
		dup[i] = src[i];
		i++;
	}

	dup[i] = '\0';


	return (dup);
}
