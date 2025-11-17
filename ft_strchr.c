#include "libft.h"

char *strchr(const char *s, int c)
{
	int i = 0;

	while (s[i] && s[i] != c)
	{
		i++;
	}

	if (s[i] == c)
                return ((char*)&s[i]);


	return NULL;


}
