#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(int argc, char **argv) {

	const char *VERSION = "1.1.0";
	int mode = 0; // 0 int, 1 float
	// Had to add this because the compiler kept yelling at me
	int int_result = 0;
	float float_result = 0.0;

	if ( argc >= 3 && strcmp(argv[1],"-f") == 0 ) {
		mode = 1;
	}

	if ( argc == 1  || argc == 2 && strcmp(argv[1],"--help") == 0 ) {
		printf("Usage: add [optional flags] [mode] <numbers>\n");
		printf("Returns the sum of all numbers\n");
		printf("Modes:\n");
		printf("-f \tfloat mode, adds floats\n");
		printf("Optional flags:\n");
		printf("--version, -v\n");
		printf("--help\n");
		printf("NOTE: To add integers, don't pass any flags.\n");
		exit(0);
	}

	if ( argc == 2 ) {
		if ( strcmp(argv[1],"--version" ) == 0 || strcmp(argv[1],"-v") == 0 ) {
			printf("%s\n",VERSION);
			exit(0);
		}
	}
	
	for ( int i = 2; i < argc; i++ ) {
		if ( atof(argv[i]) == 0 ) {
			printf("add: invalid 'number' passed\n");
			exit(1);
		}
	}
	
	if ( mode == 0 ) {
		for ( int i = 1; i < argc; i++ ) {
			int_result = int_result + atoi(argv[i]);
		}
	} else if ( mode == 1 ) {
		for ( int i = 2; i < argc; i++ ) {
			float_result = float_result + atof(argv[i]);
		}
	}

	if ( mode == 0 ) {
		printf("%d\n",int_result);
	} else if ( mode == 1 ) {
		printf("%f\n",float_result);
	}
	return 0;
	
}
