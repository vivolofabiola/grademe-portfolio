#include <stdlib.h>
#include <stddef.h>
#include <stdint.h>


void ft_bzero(void *s, size_t n){

	unsigned char *ptr;
	ptr = (unsigned char *)s;
	size_t i = 0;

	while(i < n){
		ptr[i] = 0;
		i++; 
	}
}


void	*gm_calloc(size_t nmemb, size_t size)
{
	(void)nmemb;
	(void)size;
	void *ptr;

	if(nmemb > (size_t)-1 / size)
		return NULL;

	ptr = malloc(nmemb * size);

	if(ptr == NULL)
		return NULL;

	ft_bzero(ptr, nmemb * size);
	return(ptr);

	
}
