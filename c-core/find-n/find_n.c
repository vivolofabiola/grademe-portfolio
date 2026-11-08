#include <unistd.h>

int	main(int argc, char **argv)
{
	int i = 0;
	(void)argc;
	(void)argv;

	if(argc == 1 || argc > 2)
		write(1, "wrong number of arguments\n", 26);
	
	if (argc == 2){

		while(argv[1][i] != '\0'){

			if(argv[1][i] == 'n'){
				write(1, &argv[1][i], 1);
				break;
			}
		i++;
		}
		write(1, "\n", 1);

	}
	return (0);
}
