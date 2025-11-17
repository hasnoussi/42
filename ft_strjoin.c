

char	*ft_strjoin(char const *s1, char const *s2)
{	

	int i = 0;
	int j = 0;


	if (!s1 || !s2)
		return NULL;
	int len = strlen(s1) + strlen(s2);

	char *ptr = malloc(len + 1);

	if (!ptr)
		return NULL;

	while (i < strlen(s1))
	{

		ptr[i] = s1[i];
		i++;

	}
	while (j < strlen(s2))
	{
		ptr[i] = s2[j];
		j++;
		i++;
	}

	ptr[i] = '\0';
	
	return (ptr);

}
