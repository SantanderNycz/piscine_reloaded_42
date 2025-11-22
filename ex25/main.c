#include <unistd.h>

// Prototipando para o compilador não reclamar
void	ft_putnbr(int nb);
void	ft_foreach(int *tab, int length, void (*f)(int));

void	ft_putnbr(int nb)
{
	char c;

	if (nb >= 10)
		ft_putnbr(nb / 10);
	c = nb % 10 + '0';
	write(1, &c, 1);
}

void	print_with_newline(int nb)
{
	ft_putnbr(nb);
	write(1, "\n", 1);
}

int	main(void)
{
	int	numbers[] = {1, 2, 3, 4, 5};

	write(1, "Original:\n", 10);
	ft_foreach(numbers, 5, &print_with_newline);

	write(1, "\n\nUsando ft_putnbr direto:\n", 27);
	ft_foreach(numbers, 5, &ft_putnbr);
	write(1, "\n", 1);

	return (0);
}
