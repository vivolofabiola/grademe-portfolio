#include <unistd.h>

int	main(int argc, char **argv)
{
	int i = 0;
	int j = 0;
	(void)argc;
	(void)argv;

if(argc < 2){
	write(1, "wrong number of arguments\n", 26);
	return 0;
}

if(argc > 1){
	while(i < argc - 1){
		i++;
	}

	while(argv[i][j] != '\0'){
		write(1, &argv[i][j], 1);
		j++;
	}
write(1, "\n", 1);
}

	return (0);
}
