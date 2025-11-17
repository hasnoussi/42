


int ft_atoi(const char *str)
{
	int i = 0;
	int sig = 1;
	int char r;

	while (str[i] == ' ' || str[i] >= 9 && str[i] <= 13)
		i++;
	
	if (str[i] == '+' || str[i] == '-')

	{
		if (str[i] == '-')
			sig = -1;
		i++;
	}

	while (str[i] >= 0 && str[i] <= 9)
	{
		r *= 10 + (str[i] - 0);
		i++;
		 
	}
	return (sig * r);

}
