#include <stdio.h>
int main(){
	int size;
	printf("Select a pizza Size, 1 for Small, 2 for Medium and 3 for Large: ");
	scanf("%d",&size);
	switch(size){
		case 1: printf("You have selected a Small Pizza");
		break;
		case 2: printf("You have selected a Medium Pizza");
		break;
		case 3: printf("You have selected a Large Pizza");
		break;
		default: printf("Invalid size");
	}
	
	
	return 0;
}
