int ft_cnt_words(const char *s, char p)
{
	int i = 0;
	int  cnt = 0;

	while (s[i]) 
	{
		if ( s[i] != p && (i == 0 || s[i - 1] == p))
			cnt++;
		else
			i++;
	}
	return (cnt);
}
int	ft_len(const char *s, char sep)
	{
		int i = 0;
		int leng = 0;

		while (s[i] != sep && s[i] != '\0')
		{
			leng++;
			i++;
		}	
		return (leng);

	}
char	ft_cpy_w(char *s, char

char **ft_split(char const *s, char c)


