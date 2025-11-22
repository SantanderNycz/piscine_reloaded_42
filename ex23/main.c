#include "ft_point.h"

void  set_point(t_point *point)
{
  point->x = 42; // forma resumida
  (*point).y = 21; // forma 'completa'
}

int   main(void)
{
  t_point   point;

  set_point(&point);
  retunr(0);
}