#include <stdio.h>
int main()
{
	int N ,sum = 0, fact = 1;
	
	printf("Enter number");
	scanf("%d", &N);
	for (int i=1; i <= N; i++)
	{
		fact = fact * i;
		sum = sum + (i/fact);
		
		if (i == N)
		{
			printf("%d/%d!", i, i);
		} 
		else {
			printf("%d/%d!, ", i, i);
		}
	}
	
	printf("\nsum of the series = %lf\n", sum);
	
	return 0;
}
