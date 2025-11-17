#include <stdlib.h>
#include "libft.h"

char *ft_strdup(const char *s)
{
	size_t i = 0;
	size_t len = strlen(s) + 1;

	char *ptr = malloc(len);
	if (!ptr)
		return NULL;

	while (i < len)
	{
		ptr[i] = s[i];
		i++;
	}

	return (ptr);

}

