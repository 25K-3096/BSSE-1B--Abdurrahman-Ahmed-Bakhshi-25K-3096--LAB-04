#include <stdio.h>

int main(){
	int size;
	int num;
	float total;
	int amount;
	int crust;
	char ans;
	int time;
	float discount;
	char ans2;
	int method;
	printf("Select a pizza Size, 1 for Small, 2 for Medium and 3 for Large: ");
	scanf("%d",&size);
	printf("\n a small pizza is 8$,a medium is 12$ and a large is 16$, how many pizzas do you want: ");
scanf("%i", &num);
	switch(size){
		case 1: printf("\n You have selected a Small Pizza");
		if (num == 1){
			total = 8;
	printf("\n Your total is 8$");
}
else {
	printf("\n Check our multi-pizza deals.");
		printf("\n How many pizzas do you want?1 is 8$, 2 are 15$ and 3 are 21$ Enter here: ");
	scanf("%i", &amount);
	switch(amount){
		case 1: total = 8;
		break;
		case 2: total = 15;
		break;
		case 3: total = 21;
		break;
	}
	printf("\n You chose %i pizzas, and your total is $%f", amount, total);
	
}
		break;
		case 2: printf("\n You have selected a Medium Pizza");
		if (num == 1){
			total = 12;
	printf("\n Your total is 12$");
}
else {
	printf("\n Check our multi-pizza deals.");
		printf("\n How many pizzas do you want?1 is 12$, 2 are 20$ and 3 are 27$ Enter here: ");
	scanf("%i", &amount);
	switch(amount){
		case 1: total = 12;
		break;
		case 2: total = 20;
		break;
		case 3: total = 27;
		break;
	}
	printf("\n You chose %i pizzas, and your total is $%f", amount, total);
	
}
		break;
		case 3: printf("\n You have selected a Large Pizza");
		if (num == 1){
			total = 16;
	printf("\n Your total is 16$");
}
else {
	printf("\n Check our multi-pizza deals.");
		printf("\n How many pizzas do you want?1 is 16$, 2 are 26$ and 3 are 34$ Enter here: ");
	scanf("%i", &amount);
	switch(amount){
		case 1: total = 16;
		break;
		case 2: total = 26;
		break;
		case 3: total = 34;
		break;
	}
	printf("\n You chose %i pizzas, and your total is $%f", amount, total);
	
}
		break;
		default: printf("\n Invalid size");
	}
printf("\n What type of crust do you want? 1.regular, 2.thin, 3.stuffed: ");
scanf("%d", &crust);
switch(crust){
	case 1: total= total;
	break;
	case 2: total= total+1;
	break;
	case 3: total = total+2;
}
printf("\n Your new total cost is $%f", total);
printf("\n Do you want extra cheese?Y/N: ");
scanf(" %c", &ans);
if (ans=='Y'){
	total = total +1.5;
	printf("\n Your new total is $%f", total);
}
printf("\n What time is it? 0-23: ");
scanf("%d", &time);
if ((time>10) && (time<15)){
	discount = total/10;
	total =total - discount;
	printf("\n Your new total is $%f", total);
}
printf("\n Do you have a student ID?(Y/N): ");
scanf(" %c", &ans2);
if (ans2 == 'Y'){
	total = total - 2;
	printf("\n Your final total is $%f", total);
}
if ((num == 3) && (crust == 3)){
	printf("\n You get free garlic bread!");
}
printf("\n How do you want to receive it?1.Delivery, 2. Pickup: ");
scanf("%d", &method);
if (method==1){
	total =  total + 3;
	printf("\n Your final cost is $%f", total);
}
if ((num == 3) && (crust == 3)){
	printf("\n Your final cost is $%f and you receive free garlic bread", total);
}
else{
printf("\n Your final cost is $%f", total);
}
return 0;
}
