#include <stdio.h>
#include <ctype.h>
//If a user orders 3 scoops and chooses waffle cone, print "You get a free topping!”

int main(){
	int scoop;
	char cone;
	printf("Enter how many scoops you want: ");
	scanf("%d", &scoop);
	printf("Do you want regular cone(r) or waffle cone(w): ");
	scanf(" %c", &cone);
	cone = toupper(cone);
	if (scoop == 3 && cone == 'W'){
		printf("you get a free topping");
	}
	return 0;
}

