#include <stdio.h>

int main(){
	int a = 10; // both int and float are 4 bytes (on this machine)
	float b = 3.0;
	long c = 100; // both long and double are 8 bytes (on this machine)
	double d = 6.5;
	int* ptr_to_a = &a;
	long* ptr_to_c = &c;

	printf("the value of int a is %d, its address is %p\n", a, &a);
	printf("the value of float b is %f, its address is %p\n", b, &b);
	printf("the value of long c is %ld, its address is %p\n", c, &c);
	printf("the value of double d is %f, its address is %p\n", d, &d);
	printf("the value of ptr_to_a is %p, its address is %p\n", ptr_to_a, &ptr_to_a);	 printf("the value of ptr_to_c is %p, its address is %p\n", ptr_to_c, &ptr_to_c);	
	return 0;
}
