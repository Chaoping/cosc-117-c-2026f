#include <stdio.h>
#include <stdlib.h> 

// stdlib.h (standard library) declares functions like malloc() and free()
//

int main(){
	int num;
	printf("How many integers do you need to store: ");
	scanf("%d", &num);

	// dynamically allocate memory with malloc()
	// allocate memory that is enough for that many int	
	int* arr = (int*)malloc(sizeof(int) * num);

	for(int i=0; i<num; i++){
		printf("Give me value for arr[%d]: ", i);
		scanf("%d", arr + i);
	}
	
	for(int i=0; i<num; i++){
		printf("value at arr[%d] is %d \n", i,arr[i]);
	}
	
	free(arr);

	return 0;
}
