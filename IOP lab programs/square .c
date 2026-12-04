#include <stdio.h>
int main(){
	int n;
	printf("Enter any number",n);
	scanf("%d",&n);
	
	for (int i=1,i<=n,i++){
		printf(i*i);
	}
	return 0;
}
