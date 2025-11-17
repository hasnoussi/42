
char *ft_strmapi(char const *s, char (*f)(unsigned int, char))
{
	unsigned int i;
	size_t len;

	if (!s || !f)
		return NULL;

	len = ft_strlen(s);
	char *rsl = malloc((len + 1) * sizeof(char));
	if (!rsl)
		return NULL;

	i = 0;
	while (s[i])
	{
		rsl[i] = f(i, s[i]);
		i++;
	}
	
	rsl[i] = '\0';

	return (rsl);

}

