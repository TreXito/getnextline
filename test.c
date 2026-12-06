#include <stdio.h>

char	*ft_strchr(char *s, int c)
{
	int		i;
	char	itc;

	itc = (unsigned char)c;
	i = 0;
	while (!(s[i] == '\0'))
	{
		if (s[i] == itc)
			return ((char *)s + i);
		i++;
	}
	if (itc == '\0')
		return ((char *)s + i);
	return (NULL);
}

int main(void)
{

	char *c = "test\ntasdt";
	printf("%s", ft_strchr(c, '\n'));
	
}