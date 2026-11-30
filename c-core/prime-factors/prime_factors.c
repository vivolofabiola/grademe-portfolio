#include <unistd.h>
#include <stdio.h>
#include <stddef.h>
#include <stdlib.h>

int	main(int argc, char **argv)
{
	int factor = 2;

	if(argc == 2){
		int n = atoi(argv[1]);

		if(n == 1)
			printf("1");

		while(factor <= n){
			if(n % factor == 0){
				printf("%d", factor);
				n = n / factor;
			if(n > 1)
				printf("*");
			}
			else
				factor++;
		}
		printf("\n");
		return 0;

	}
	printf("wrong number of arguments\n");
		return 0;
}
