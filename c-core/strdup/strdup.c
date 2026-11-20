#include <stddef.h>
#include <stdlib.h>


int	ft_len(const char *s)
{
	int	i;

	i = 0;
	while (s[i] != '\0')
	{
		i++;
	}
	return (i);
}


char *gm_strdup(const char *src)
{
	(void)src;

	int i = 0;
	int len = ft_len(src);
	char *dst;

	dst = malloc(len + 1);

	if (dst == NULL)
	{
		return (NULL);
	}

	while (src[i] != '\0')
	{
		dst[i] = src[i];
		i++;
	}

	dst[i] = '\0';
	return (dst);
}
