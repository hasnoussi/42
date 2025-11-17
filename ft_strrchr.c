#include "libft.h"

char *strrchr(const char *str, int c)
{
	int i = 0;
	int last = -1;

	while (str[i])
	{
		if (str[i] == (char)c)
                last = i;
		i++;
	}


	if (c == '\0')
		return ((char *)&str[i]);

	if (last != -1)
		return (char *)&str[last];


	return NULL;
}
