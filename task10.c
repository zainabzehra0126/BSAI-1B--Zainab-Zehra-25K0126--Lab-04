#include <stdio.h>
#include <ctype.h>
//Combine all the above into one program:
//Ask for flavor, scoops, cone type, toppings, day, age, and payment method.
//Calculate the total cost step by step.
//Print a detailed receipt with the final amount.

int main() {
	int flavor, scoop,day, age,payment;
	char cone, sprinkles;
	float total;
	
	printf("Enter 1 for Vanilla \nEnter 2 for Chocolate \nEnter 3 for strawberry: ");
	scanf("%d", &flavor);
	
	printf("How many scoops do you want: ");
	scanf("%d", &scoop);
	
	printf("What type of cone do you want regular cone(r) or waffle cone(w): ");
	scanf(" %c", &cone);
	
	printf("Do you want sprinkles? yes(Y) and No(N)");
	scanf(" %c", &sprinkles);
	
	printf("What day is it?\nEnter 1 if it is Monday\nEnter 2 for Tuesday\nEnter 3 if it is Wednesday\nEnter 4 if it is Thursday\nEnter 5 if it is Friday\nEnter 6 if it is Saturday\nEnter 7 if it is Sunday ");
	scanf("%d",&day);
	
	printf("What is your age? ");
	scanf("%d", &age);
	
	printf("Enter the payment method.\n1 for cash\n2 for card\n");
	scanf("%d", &payment);
	
	switch (scoop) {
		case 1:
			total = total + 2.00;
			break;
		case 2:
			total = total + 3.50;
			break;
		case 3:
			total = total + 4.50;
			break;
		default:
			printf ("Invalid Option");
		}
		
	cone = toupper(cone);
	if (cone == 'W'){
		total = total + 0.50;
	}else if (cone == 'R'){
		total = total + 1.00;
	} else{
		printf("Invalid Option");
	}
	
	sprinkles = toupper(sprinkles);
	if (sprinkles == 'Y'){
		total = total + 0.75;
	}
	
	if (day == 6 || day == 7){
		total = total - (0.1 * total);
	}
	
	if (age <= 12){
		total = total - 1.00;
	}
	
	if (payment == 2){ 
		total = total + 0.50;
    }
	
	
	printf("RECIEPT\n");
	
	if (scoop == 3 && cone == 'W'){
		printf("YOU GET A FREE TOPPING\n");
	}
	
	if (flavor==1){
		printf("Flavor: Vanilla\n");
	}else if (flavor==2){
		printf("Flavor: Chocolate\n");
	}else if (flavor==3){
		printf("Flavor: Strawberry\n");
	}else{
		printf("Invalid option\n");
	}
	
	if (cone == 'W'){
		printf("Cone: Waffle\n");
	}else if (cone == 'R'){
		printf("Cone: Regular\n");
	} else{
		printf("Invalid Option\n");
	}
	
	if (sprinkles == 'Y'){
		printf("Sprinkles Added\n");
	}
	
	
	if (day == 6 || day == 7){
		printf("Day: Weekend, discount given\n");
	}else{
		printf("Day: Weekday\n");
	}
	
	if (age <= 12){
		printf("Age: under 12\n");
	}else{
		printf("Age: over 12\n");
	}
	
	if (payment == 2){
		printf("Payment Method: Card\n");
		}else{
			printf("Payment Method: Cash\n");
		}
	
	printf("Total amount: %.2f\n", total);
	return 0;
}
