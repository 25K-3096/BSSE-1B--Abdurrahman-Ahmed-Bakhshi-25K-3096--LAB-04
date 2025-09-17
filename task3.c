#include <stdio.h>
int main(){
	int amount;
	int total;
	printf("How many pizzas do you want(1, 2 or 3)?, Enter here: ");
	scanf("%i", &amount);
	total = amount*8;
	printf("You chose %i pizzas, and your total is $%d", amount, total);
	
	return 0;
}
