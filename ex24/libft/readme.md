Compilar a main com este comando:
gcc main.c -L. -lft

Para teste:
gcc main.c -L. -lft -Iincludes
./a.out

-L. → indica que a lib está no diretório atual.

-lft → busca libft.a.

-Iincludes → diz onde encontrar o libft.h.s
