#include "includes/libft.h"

int	main(void)
{
	ft_putchar('H');
	ft_putchar('\n');

	ft_putstr("Hello, 42 Porto!\n");

	char *str = "Contando letras!";
	int len = ft_strlen(str);
	ft_putstr("Tamanho da string: ");
	ft_putchar(len / 10 + '0');
	ft_putchar(len % 10 + '0');
	ft_putchar('\n');

	// Testando ft_strcmp
	char *a = "banana";
	char *b = "abroba";
	int cmp = ft_strcmp(a, b);
	ft_putstr("Resultado do strcmp: ");
	if (cmp > 0)
		ft_putstr("a > b\n");
	else if (cmp < 0)
		ft_putstr("a < b\n");
	else
		ft_putstr("a == b\n");

	int x = 10;
	int y = 20;
	ft_putstr("Antes do swap: ");
	ft_putchar(x / 10 + '0'); ft_putchar(x % 10 + '0');
	ft_putstr(" e ");
	ft_putchar(y / 10 + '0'); ft_putchar(y % 10 + '0');
	ft_putchar('\n');

	ft_swap(&x, &y);

	ft_putstr("Depois do swap: ");
	ft_putchar(x / 10 + '0'); ft_putchar(x % 10 + '0');
	ft_putstr(" e ");
	ft_putchar(y / 10 + '0'); ft_putchar(y % 10 + '0');
	ft_putchar('\n');

	return (0);
}
