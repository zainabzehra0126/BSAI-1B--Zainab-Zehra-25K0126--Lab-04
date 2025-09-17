#include <stdio.h>
//If the user pays by card, there is a $0.50 processing fee.
//Ask for payment method (1. Cash, 2. Card).
//calculates the final amount including any applicable fees.

int main(){
	int payment;
	float total;
	printf("Enter the payment method.\n1 for cash\n2 for card\n");
	scanf("%d", &payment);
	if (payment == 2){
		total = total + 0.50;
	}
	return 0;
}
