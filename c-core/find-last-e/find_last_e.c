#include <unistd.h>

int	main(int argc, char **argv)
{
	(void)argc;
	(void)argv;
	int i = 0;

	if(argc == 2)
	{
		while(argv[1][i] != '\0'){
			i++;
		}

		while(i >= 0)
		{
			if (argv[1][i] == 'e')
			{
			write(1, &argv[1][i], 1);
		//	write(1, "\n", 1);
			break;
			}
			else{
				i--;
			}

		}
		if(i != 'e')
			write(1, "\n", 1);
	} else{

	write(1, "e\n", 2);
	return (0);
	}
}
