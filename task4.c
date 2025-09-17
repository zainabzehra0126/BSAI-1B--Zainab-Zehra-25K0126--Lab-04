#include <stdio.h>
#include <ctype.h>
//They offers two types of cones:
//Regular Cone: +$0.50
//Waffle Cone: +$1.00
//Write a program that asks the user to choose a cone type and adds the appropriate cost to their total. Display the updated total amount.

int main(){
	char cone;
	float total;
	printf("What type of cone do you want regular cone(r) or waffle cone(w): ");
	scanf("%c",&cone);
	cone = toupper(cone);
	
	if (cone == 'W'){
		total = total + 0.50;
		printf("You have choosen waffle cone and your total is $%.2f", total);
	}else if (cone == 'R'){
		total = total + 1.00;
		printf("You have choosen regular cone and your total is $%.2f", total);
	} else{
		printf("Invalid Option");
	}
	return 0;
}

