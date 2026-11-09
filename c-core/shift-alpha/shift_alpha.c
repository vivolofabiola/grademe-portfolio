#include <unistd.h>

int	main(int argc, char **argv)
{
	(void)argc;
	(void)argv;
	int i = 0;

if(argc == 2){
	while(argv[1][i] != '\0'){

		if (argv[1][i] >= 'a' && argv[1][i] <= 'y'){
			argv[1][i] = argv[1][i] + 1;
			write(1, &argv[1][i], 1);
			i++;
		}

		else if (argv[1][i] >= 'A' && argv[1][i] <= 'Y'){
			argv[1][i] = argv[1][i] + 1;
			write(1, &argv[1][i], 1);
			i++;
		}

		else if(argv[1][i] == 'z')
		{
			argv[1][i] = 'a';
			write(1, &argv[1][i], 1);
			i++;
		}
		else if(argv[1][i] == 'Z'){
			argv[1][i] = 'A';
			write(1, &argv[1][i], 1);
			i++;
		}
		else{
			write(1, &argv[1][i], 1);
			i++;
		}

	}
	write(1, "\n", 1);
	return 0;

}
write(1, "wrong number of arguments\n", 26);
	return (0);
}
