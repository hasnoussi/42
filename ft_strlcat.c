#include "libft.h"

size_t	ft_strlcat(char *dst, const char *src, size_t dstsize)
{
	size_t i = 0;

	int lend = ft_strlen(dst);
	int lens = ft_strlen(src);
	int result = 0;
	int i = 0;

	if (dstsize > lend)
		return (lens + dstsize);
	
	while (src[i] && (lend + i + 1) < dstsize)
	{
		dst[lend + i]= src[i];
		i++;
		
	}
	dst[lend + i] = '\0';

	return (lend + lens);

}

int main(void)

