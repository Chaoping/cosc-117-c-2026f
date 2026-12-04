#include <stdio.h>

int main(){
	int arr[5] = {2,6,1,4,3};
	for (int i=0; i<5; i++) {
		printf("value at index %d is %d.\n", i, arr[i]);
	}

	for (int i=0; i<5; i++){
		printf("value at address %p is %d.\n", arr + i, *(arr + i));
	}

	int* ptr = arr;
	
	for (int i=0; i<5; i++){
		printf("value pointed by ptr is %d\n", *ptr);
		ptr++;
	}

	return 0;
}
