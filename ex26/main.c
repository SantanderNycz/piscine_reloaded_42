#include <stdio.h>

int	is_42(char *str)
{
	int i = 0;
	while (str[i])
		i++;
	if (i == 2 && str[0] == '4' && str[1] == '2')
		return (1);
	return (0);
}

int	ft_count_if(char **tab, int (*f)(char*));

int main(void)
{
	char *strings[] = {"42", "hello", "42", "world", "1337", "42", NULL};
	int count;

	count = ft_count_if(strings, &is_42);
	printf("Número de strings que são \"42\": %d\n", count);
	return (0);
}
