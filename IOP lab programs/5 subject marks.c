#include <stdio.h>
int main(){
	float eng, math, phy, chem, cs, total, percentage;
	
	printf("Enter english marks");
	scanf("%f", &eng);
	printf("Enter math marks");
	scanf("%f", &math);
	printf("Enter physics marks");
	scanf("%f", &phy);
	printf("Enter chemistry marks");
	scanf("%f", &chem);
	printf("Enter computer marks");
	scanf("%f", &cs);
	
	total = eng + math + phy + chem + cs;
    percentage = (total / 500.0) * 100.0;

    printf("Total Marks = %.2f\n", total);
    printf("Percentage = %.2f%%\n", percentage);

    return 0;
}
