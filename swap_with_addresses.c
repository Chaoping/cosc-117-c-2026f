#include <stdio.h>

void swap(int* x, int* y);

int main(){
	int a;
	int b;
	printf("give me two numbers: ");
	scanf("%d %d", &a, &b);
	
	// call the swap funciton, it expects two pointers as arguments
	// we use & (address-of) operator to find the addresses of a and b
	swap(&a, &b);

	printf("The numbers after swap: %d, %d\n", a, b);

	return 0;
}


// note the type is not just int, but int*.
// it is a "pointer", which is an address
void swap(int* x, int* y){
	int temp;
	// de-reference x (follow the address stored in x, access the value there)
	// store it in temp
	temp = *x;
	
	// de-reference y, store the value to the address stored in x
	*x = *y;

	// store temp to the address stored in y
	*y = temp;

}
