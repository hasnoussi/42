#include "libft.h"

void    *ft_memmove(void *dst, const void *src, size_t len)
{
	unsigned char *tdest;
	const unsigned char *tsrc;
	size_t i;

	tdest = (unsigned char *) dst;
	tsrc = (const unsigned char *) src;

	if (src == 0 && dst == 0)
		return (NULL);

	if (dst > src && dst < src + len)
		{
			i = len;
			while (i > 0)
				{
					tdest[i] = tsrc[i];
					i--;

				}
		}
	else
		{
			i = 0;
			while (i < len)
			{
                           tdest[i] = tsrc[i];
                           i++;
			}
		
		}

		return (dst);

}

int main(void)
{
	char src[] = "abcdef";

    	ft_memmove(dst, src, 6);
    	printf("%s\n", str);

	return (0);

}
