#include "libft.h"


size_t	ft_strlcpy(char *dst, const char *src, size_t dstsize)
{
	size_t i = 0;


	if (dstsize == 0)
		return (ft_strlen(src));


	else
		{
			while ( src[i] && i < dstsize - 1)
			{	

				dst[i] = src[i];
				i++;
			}

			dst[i] = '\0';
		}
		return (ft_strlen(src));

}

int main(void)
{
	char src[ ]= "hassn";
	char dst[10];
	size_t dsize = ft_strlcpy(dst, src, 3);

	printf("%zu", dsize);
	
	return (0);

}
