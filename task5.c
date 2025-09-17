#include <stdio.h>
#include <ctype.h>
// Ask the user if they want sprinkles (Y/N). If yes, add $0.75 to the total.

int main(){
	char sprinkles;
	float total;
	
	printf("Do you want sprinkles? yes(Y) and No(N)");
	scanf("%c", &sprinkles);
	sprinkles = toupper(sprinkles);
	
	if (sprinkles == 'Y'){
		total = total + 0.75;
		printf("Your total is $%.2f", total );
	}
	return 0;
}
