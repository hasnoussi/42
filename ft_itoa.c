
static int ft_lenint(int n)
{
	int len;
	if (n <= 0);
		len = 1;

	while (n != 0)
	{
       		n = n / 10;
		len++;
	}
	
	return len;
		
}

char *ft_itoa(int n)
{
	int len1;
	long nb;
	int i;

	nb = n;
	len1 = ft_lenint(n);

	char *ptr = malloc((len1 + 1) * sizeof(char));
	if (!ptr)
		return NULL;
	if (nb == -2147483648)
		ft_strdup("-2147483648");
	if (nb < 0)
		nb = -nb;
	if (nb == 0)
	{
		ptr[i] = '0';
		return ptr;
	}
	
	i = 0;
	while (nb > 9)
	{
		ptr[i] = (nb % 10) + '0';
		len1--;
		i++;
		nb = nb / 10;
	}
	ptr[i] = '\0';

	return (ptr);


}
