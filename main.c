#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(int argc, char **argv) {

	const char *VERSION = "1.0.0";

	if ( argc == 1  || argc == 2 && strcmp(argv[1],"--help") == 0 ) {
		printf("Usage: add 1 2 3\n");
		printf("Returns the sum of all numbers\n");
		printf("Optional flags:\n");
		printf("--version, -v\n");
		printf("--help\n");
		exit(0);
	}

	if ( argc == 2 ) {
		if ( strcmp(argv[1],"--version") == 0 || strcmp(argv[1],"-v") == 0 ) {
			printf("%s\n",VERSION);
			exit(0);
		}
	}
	
	int result = 0;

	for ( int i = 1; i < argc; i++ ) {
		if (*argv[i] != '0' && atoi(argv[i]) == 0) {
			printf("add: invalid 'number' passed\n");
			exit(1);
		}
	}

	for ( int i = 1; i < argc; i++ ) {
		result = result + atoi(argv[i]);
	}

	printf("%d\n",result);
	return 0;
	
}
