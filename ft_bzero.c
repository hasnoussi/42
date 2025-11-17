
#include "libft.h"

void ft_bzero(void *s, size_t n)
{
	unsigned char *pnt;
	size_t i;

	i = 0;
	pnt = (unsigned char *)s;

	while (i < n )
	{
		*pnt = 0;
		pnt++;
		i++;
	}
	return;

}

int main(void)
{
	char s[] = "sara";
	ft_bzero(s, 2);
	printf("%s", str);

	return 0;

}
