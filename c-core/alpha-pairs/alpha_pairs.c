#include <unistd.h>



int	main(int argc, char **argv)
{
	(void)argc;
	(void)argv;

char c = 'a';
int i = 0;

while(c <= 'z')
{
	if(i % 2 == 0)
{
	write(1, &c, 1);
	write(1, &c, 1);
}

else {
	c = c - 32;
	write(1, &c, 1);
	write(1, &c, 1);
	c = c + 32;
}
c++;
i++;

}

write(1, "\n", 1);
	return (0);
}
