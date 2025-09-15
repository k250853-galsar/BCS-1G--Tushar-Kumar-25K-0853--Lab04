#include<stdio.h>

int main(){
	int size; 
	float total=0;
	int const small_price=8;
	int const medium_price=12;
	int const large_price=16;
	printf("Pizza Sizes: \n");
	printf("1.Small\n2.Medium\n3.Large\n");
	printf("Select the pizza size(1,2,3): ");
	scanf("%d", &size);
	
	switch(size){
		case 1:
			total=small_price;
			printf("You selected small size pizza\n");
			break;
		case 2:
			total=medium_price;
			printf("You selected medium size pizza\n");
			break;
		case 3:
			total=large_price;
			printf("You selected large size pizza\n");
			break;	
		default:
			printf("Invalid Size");		
	}
	
	int quantity; 
	printf("How many pizzas do you want(1, 2, or 3): ");
	scanf("%d", &quantity);
	
	switch(quantity){
		case 1:
			printf("Your total cost for %d pizza is $%.2f.", quantity, total);
			break;
		case 2:
			total=total*quantity-1;
			printf("Your total cost for %d pizzas is $%.2f.", quantity, total);
			break;
		case 3:
			total=total*quantity-3;
			printf("Your total cost for %d pizzas is $%.2f.", quantity, total);	
			break;	
		default:
			printf("Invalid");		
	}	
		
	int crust;
	printf("\nCrust Types:\n1.Regular\n2.Thin\n3.Shuffled\n");
	printf("Enter the type of crust(1,2,3): ");
	scanf("%d", &crust);
	switch(crust){
		case 1:
			printf("Your total cost = $%.2f", total);
			break;
		case 2:
			total=total+1;
			printf("Your total cost = $%.2f", total);
			break;
		case 3:
			total=total+2;
			printf("Your total cost = $%.2f", total);
			break;
		default:
			printf("Invalid Crust");
	}
	
	if(quantity==3 && crust==3){
		printf("\nYou get free garlic Bread!");
	}	
	
	char extra_cheese;
	extra_cheese=getchar();
	printf("\nDo you want extra cheese(Y/N): ");
	scanf("%c", &extra_cheese);
	if(extra_cheese=='Y' || extra_cheese=='y'){
		total=total+1.5;
		printf("Your total cost = $%.2f", total);
	}
	else{
		printf("Your total cost = $%.2f", total);
	}
		
	int time;
	printf("\nEnter current time(0-23): ");
	scanf("%d", &time);
	if(time<0 || time>23){
		printf("Invalid time!");
	}	
	else if(time>=11 && time <=14){
		printf("You got a discount.\n");
		total=total*0.9;
		printf("Your discounted total = $%.2f", total);
	}
	else{
		printf("You did not get a discount.\n");
		printf("Your total cost = $%.2f", total);
	}
	
	char st_id;
	st_id=getchar();
	printf("\nDo you have a student ID(Y/N): ");
	scanf("%c", &st_id);
	if(st_id=='Y' || st_id=='y'){
		total=total-2;
		printf("Your total cost = $%.2f", total);
	}
	else{
		printf("Your total cost = $%.2f", total);
	}

	int delivery;
	printf("\nIs it delivery or pickup(1 for delivery, 2 for pickup): ");
	scanf("%d", &delivery);
	if(delivery==1){
		total=total+3;
		printf("Your final cost = $%.2f", total);
	}
	else if(delivery==2){
		printf("Your final cost = $%.2f", total);
	}
	else{
		printf("Invalid!");
	}
	
	
	return 0;
}
