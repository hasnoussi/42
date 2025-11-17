#include <stdlib.h> 

void *ft_calloc(size_t n, size_t size) 
{
	size_t i = 0;
	void *ptr = malloc(n * size);

	if (!ptr)
		return NULL;
	unsigned char *pt = ptr;

	while (i < n * size)
	{
		pt[i] = 0;
		i++;
	}
	return (ptr);

}

