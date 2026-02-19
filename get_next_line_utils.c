#include "get_next_line.h"

size_t	ft_strlen(const char *s)
{
	int	i;

	i = 0;
	while (s[i] != '\0')
	{
		i++;
	}
	return (i);
}

char	*ft_strjoin(char const *s1, char const *s2)
{
	size_t	i;
	size_t	j;
	char	*conc;

	if (s1 == NULL || s2 == NULL)
		return (NULL);
	conc = malloc (ft_strlen(s1) + ft_strlen(s2) + 1);
	if (!conc)
		return (NULL);
	i = 0;
	j = 0;
	while (s1[i])
	{
		conc[i] = s1[i];
		i++;
	}
	while (s2[j])
	{
		conc[i] = s2[j];
		i++;
		j++;
	}
	conc[i] = '\0';
	return (conc);
}


char	*ft_strchr(const char *s, int c)
{
	int		i;
	char	temp;

	i = 0;
	temp = (char) c;
	while (s[i] != '\0')
	{
		if (s[i] == temp)
			return ((char *)&s[i]);
		i++;
	}
	if (s[i] == temp)
		return ((char *)&s[i]);
	return (NULL);
}

char	*ft_strdup(const char *s)
{
	int		i;
	char	*p;

	i = 0;
	while (s[i] != '\0')
		i++;
	p = malloc((i + 1) * sizeof(char));
	if (!p)
		return (NULL);
	i = 0;
	while (s[i])
	{
		p[i] = s[i];
		i++;
	}
	p[i] = '\0';
	return (p);
}