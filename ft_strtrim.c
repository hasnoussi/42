
int ft_is_in_set(char c, char const *set)
{
	int i;

	i = 0;
	while(set[i])
	{
		if (set[i] == c)
			return (1);
		i++;
	}
	return (0);

}

char    *ft_strtrim(char const *s1, char const *set)
{
	int j = strlen(s1) - 1;
	int i = 0;

	if (!s1)
		return NULL;
	if (!set)
		return (s1);
	while (s1[i])
	{
		if (ft_is_in_set(s1[i], set))
			i++;
		else
			break;
	}
	while (j >= i)
	{
		if (ft_is_in_set(s1[j], set))
				j--;
		else
			break;
	}
	
	return (ft_substr(s1, i, j - i + 1));

}
