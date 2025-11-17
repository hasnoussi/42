#include "libft.h"

void *memchr(const void *s, int c, size_t n)
{
	unsigned const char *str;
	size_t i = 0;

	str = (unsigned const char *)s;

	while ( i < n && str[i] != c)
	{
		i++;

	}
	
	if (str[i] == c)
		return ((char *)&str[i]);

	return (0);


}
