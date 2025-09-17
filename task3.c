#include <stdio.h>
//Write a program that asks the user how many scoops they want (1, 2, or 3). $2.00 cost for 1 scoop, 
//For 2 scoops the cost is $3.50.
//For 3 scoops, it& is $4.50.
//Calculates the total cost based on the number of scoops. Print the total cost with number of scoops.

int main() {
	int scoop;
	float total;
	printf("How many scoops do you want? 1, 2 or 3: ");
	scanf("%d", &scoop);
	
	
	switch (scoop) {
		case 1:
			total = total + 2.00;
			printf("You have choosen %d scoop and your total cost is $%.2f", scoop, total);
			break;
		case 2:
			total = total + 3.50;
			printf("You have choosen %d scoop and your total cost is $%.2f", scoop, total);

			break;
		case 3:
			total = total + 4.50;
			printf("You have choosen %d scoop and your total cost is $%.2f", scoop, total);
			break;
			
		default:
			printf ("Invalid Option");
		}
	return 0;
}
