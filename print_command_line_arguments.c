#include <stdio.h>

// the main function can also be defined with parameters
// that means it can work with command-line arguments
// argc means argument count.
// args is an "array of pointers":
// 	- every element in args is a pointer
// 	- it points to a character (the first character of a string)

int main(int argc, char* args[]){
	
	printf("printing arguments forward: \n");
	// the argument at index 0 is the command itself
	for (int i=0; i<argc; i++){
		printf("Argument %d is: %s\n", i, args[i]);
	}
	
	printf("printing arguments backward: \n");
	for (int i=argc-1; i>=0; i--){
		printf("Argument %d is: %s\n", i, args[i]);
	}
	
	return 0;
}
