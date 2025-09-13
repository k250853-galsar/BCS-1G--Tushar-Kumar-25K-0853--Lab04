#include<stdio.h>

int main(){
	int quantity;
	printf("How many pizzas do you want(1, 2, or 3): ");
	scanf("%d", &quantity);
	if(quantity<1){
		printf("Invalid!");
	}
	else if(quantity==1){
		printf("Your total cost for 1 small pizza is $%d.", 8);
	}
	else if(quantity==2){
		printf("Your total cost for 2 small pizzas is $%d.", 15);
	}
	else if(quantity==3){
		printf("Your total cost for 3 small pizzas is $%d.", 21);					
	}
	else{
		printf("You can purchase maximum 3 pizzas.");
	}
	
	return 0;
}
