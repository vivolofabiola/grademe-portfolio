#include <unistd.h>

int	main(int argc, char **argv)
{
	(void)argc;
	(void)argv;
	int i = 0;


if(argc == 2){

	while(argv[1][i] != '\0'){
		i++;
	}

	while (i > 0 && (argv[1][i - 1] == ' ' || argv[1][i - 1] == '\t'))
		i--;

	while (i > 0 && argv[1][i - 1] != ' ' && argv[1][i - 1] != '\t')
		i--;

	while (argv[1][i] && argv[1][i] != ' ' && argv[1][i] != '\t'){

		write(1, &argv[1][i], 1);
		i++;
	}

	write(1, "\n", 1);
	return 0;

}

write(1, "wrong number of arguments\n", 26);
	return (0);
}
