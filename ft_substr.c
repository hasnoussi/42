

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
        size_t i = 0;
	size_t slen = strlen(s);

	if (!s)
		return NULL;
	if (start >= slen)
		return (ft_strdup(""));
	if (len > slen - start)
		len = slen - start;


        char *ptr = malloc(len + 1);
        if (!ptr)
                return NULL;

        while (i < len)
        {
                ptr[i] = s[start + i];
                i++;
        }
	ptr[i] = '\0';

        return (ptr);

}

