#include <unistd.h>

int	main(int argc, char **argv)
{
	int i = 0;
	(void)argc;
	(void)argv;

	if (argc > 1){

		while(argv[1][i] != '\0'){
			write(1, &argv[1][i], 1);
			i++;
		}
	write(1, "\n", 1);
	return 0;
	}
	write(1, "wrong number of arguments\n", 26);
	return (0);
}
