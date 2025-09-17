#include <stdio.h>

//Write a program that asks the user to choose an ice cream flavor: 1. Vanilla, 2. Chocolate, 3. Strawberry. 
//For valid choice print the chosen flavor. For an invalid choice, print Invalid flavor.

int main(){
	
	int Flavor;
	printf("Enter 1 for Vanilla \nEnter 2 for Chocolate \nEnter 3 for strawberry ");
	scanf("%d", &Flavor);
	
	switch(Flavor){
		
		case 1:
			printf("You chose Vanilla");
			break;
		case 2:
			printf("You chose Chocolate");
			break;
		case 3:
			printf("You chose Strawberry");
			break;
		default:
			printf("Invalid option");
	}
	return 0;
}
