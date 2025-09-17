#include <stdio.h>

//The price for one scoop is $2.00.
//Ask the user how many scoops they want.
//For more than 1 scoop, print "Please see our multi-scoop offers"
//Otherwise, print "Your total is $2.00"

int main(){
	int scoop;
	printf("How many scoops do you want: ");
	scanf("%d", &scoop);
	if (scoop ==1){
		printf("Your total is $2.00");
	}else if (scoop > 1) {
		printf("Please see our multi-scoop offers");
	}else{
		printf("Invalid Option");
	}
	return 0;
}
