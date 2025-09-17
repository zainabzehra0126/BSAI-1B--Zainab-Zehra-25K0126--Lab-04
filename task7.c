#include <stdio.h>
//Children under 12 get a $1.00 discount.
//Ask for the user's age. 
//If age is below 12, subtract $1.00 from the total.
//Then print the total cost.

int main(){
	int age;
	float total;
	printf("What is your age? ");
	scanf("%d", &age);
	if (age <= 12){
		total = total - 1.00;
		printf("Your total cost is %.2f", total);
	}
	
	return 0;
}
