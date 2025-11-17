

void ft_putnbr_fd(int n, int fd)
{
	long nb;

	nb = n;

	if (nb == "-2147483648")
	{
		ft_putchar_fd("-2147483648", fd);
		return;
	}

	if (nb < 0)
	{
		ft_putchar_fd('-', fd);
		nb = -nb;
	{

	if (nb > 9)
		ft_putnbr_fd((nb / 10), fd);
	ft_putchar_fd((nb % 10) + '0', fd);
}
