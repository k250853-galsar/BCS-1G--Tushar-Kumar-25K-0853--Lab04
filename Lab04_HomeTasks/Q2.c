#include<stdio.h>

int main(){
	int quantity;
	printf("How many pizzas do you want?: ");
	scanf("%d", &quantity);
	
	if(quantity>1){
		printf("Check our multi-pizza deals.");
	}
	else{
		printf("Your total cost is $8.");
	}
	
	return 0;
}
