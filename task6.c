#include <stdio.h>
//On weekends (Saturday/Sunday), there's a 10% discount. Ask the user what day it is (1-7 for Monday-Sunday). 
//If it's 6 or 7, apply the discount. 
//Print the discounted total.

int main(){
	int day;
	float total;
	printf("What day is it?\nEnter 1 if it is Monday\nEnter 2 for Tuesday\nEnter 3 if it is Wednesday\nEnter 4 if it is Thursday\nEnter 5 if it is Friday\nEnter 6 if it is Saturday\nEnter 7 if it is Sunday ");
	scanf("%d",&day);
	if (day == 6 || day == 7){
		total = total - (0.1 * total);
		printf("Your total cost after discount is $%.2f",total);
	}
	return 0;
}
