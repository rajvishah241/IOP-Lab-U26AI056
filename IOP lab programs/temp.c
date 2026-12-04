#include <stdio.h>
int main()
{
	float Fahrenheit, celsius;
	
	printf("Enter temp in Fahrenheit:");
	scanf("%f", &Fahrenheit);
	
	celsius= (Fahrenheit - 32) * 5/9;
	
	printf("Temperature in Centigrade = %.2f\n", celsius);
	
	return 0;
}
