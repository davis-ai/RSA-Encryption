#include <stdio.h>

int power ( int base, int exponent ) {
	if ( exponent < 0 )
	{
		base = 1 / base;
		exponent = -exponent;
	}
	
	int result = 1;

	while ( exponent > 0 )
	{
		if ( exponent & 1 )
			result *= base;

		base *= base;
		exponent /= 2;
	}
	return result;
}

int main( ) {


	int base;
	int exponent;

	printf("Enter Base and Exponent in the form : base exp\n");
	scanf("%d %d",&base, &exponent);

	printf("%d^%d = %d \n", base, exponent, power(base, exponent));

	return 0;

}
