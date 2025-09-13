#include<stdio.h>

int main(){
	int size; 
	float total=0;
	int const small_price=8;
	int const medium_price=12;
	int const large_price=16;
	printf("~~~Welcome To The Pizza Shop~~~\n");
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
	
	int quantity, pizza_total; 
	printf("How many pizzas do you want(1, 2, or 3): ");
	scanf("%d", &quantity);
	
	switch(quantity){
		case 1:
			pizza_total=total;
			printf("Your total cost for %d pizza is $%.2f.", quantity, total);
			break;
		case 2:
			total=total*quantity-1;
			pizza_total=total;
			printf("Your total cost for %d pizzas is $%.2f.", quantity, total);
			break;
		case 3:
			total=total*quantity-3;
			pizza_total=total;			
			printf("Your total cost for %d pizzas is $%.2f.", quantity, total);	
			break;	
		default:
			printf("Invalid");		
	}	
		
	int crust, crust_total;
	printf("\nCrust Types:\n1.Regular\n2.Thin\n3.Shuffled\n");
	printf("Enter the type of crust(1,2,3): ");
	scanf("%d", &crust);
	switch(crust){
		case 1:
			crust_total=0;
			printf("Your total cost = $%.2f", total);
			break;
		case 2:
			crust_total=1;
			total=total+1;
			printf("Your total cost = $%.2f", total);
			break;
		case 3:
			crust_total=2;
			total=total+2;
			printf("Your total cost = $%.2f", total);
			break;
		default:
			printf("Invalid Crust");
	}
	
	if(quantity==3 && crust==3){
		printf("\nYou get a free garlic bread!");
	}	
	
	char extra_cheese, cheese_total;
	extra_cheese=getchar();
	printf("\nDo you want extra cheese(Y/N): ");
	scanf("%c", &extra_cheese);
	if(extra_cheese=='Y'){
		cheese_total=1.5;
		total=total+1.5;
		printf("Your total cost = $%.2f", total);
	}
	else{
		cheese_total=0;
		printf("Your total cost = $%.2f", total);
	}
		
	int time, t_discount;
	printf("\nEnter current time(0-23): ");
	scanf("%d", &time);
	if(time<0 || time>23){
		printf("Invalid time!");
	}	
	else if(time>=11 && time <=14){
		t_discount=10;
		printf("You got a discount.\n");
		total=total*0.9;
		printf("Your discounted total = $%.2f", total);
	}
	else{
		t_discount=0;
		printf("You did not get a discount.\n");
		printf("Your total cost = $%.2f", total);
	}
	
	char st_id, s_discount;
	st_id=getchar();
	printf("\nDo you have a student ID(Y/N): ");
	scanf("%c", &st_id);
	if(st_id=='Y'){
		s_discount=2;
		total=total-2;
		printf("Your total cost = $%.2f", total);
	}
	else{
		s_discount=0;
		printf("Your total cost = $%.2f", total);
	}

	int delivery, d_total;
	printf("\nIs it delivery or pickup(1 for delivery, 2 for pickup): ");
	scanf("%d", &delivery);
	if(delivery==1){
		d_total=3;
		total=total+3;
		printf("Your final cost = $%.2f", total);
	}
	else if(delivery==2){
		d_total=0;
		printf("Your final cost = $%.2f", total);
	}
	else{
		printf("Invalid!");
	}
	
	printf("\n====================================\n");
    printf("            PIZZA RECEIPT        ");
    printf("\n====================================\n");
   	printf("Item\t\t\t  Details\tPrice/Discount\n"); 
	printf("Pizza Size\t\t: %s\t$%d\n", (size==1?"Small\t":(size==2?"Medium":"Large\t")),(size==1?small_price:(size==2?medium_price:large_price)));
	printf("Number of Pizzas\t: %d\t\t$%d\n", quantity,pizza_total);
	printf("Crust Type\t\t: %s\t$%d\n", (crust==1?"Regular":(crust==2?"Thin":"Shuffled")),crust_total);
	printf("Extra Cheese\t\t: %s\t\t$%d\n", (extra_cheese=='Y'?"Yes":"No"),cheese_total);
	printf("Time Discount\t\t: %s\t\t%d\%%\n", (time>=11 && time <=14?"Yes":"No"),t_discount);
	printf("Student Discount\t: %s\t\t$%d\n", (st_id=='Y'?"Yes":"No"),s_discount);		
	printf("Delivery\t\t: %s\t\t$%d\n", (delivery==1?"Yes":"No"),d_total);
	printf("------------------------------------\n");
	printf("Your Total Cost = $%.2f\n", total);
	if(quantity==3 && crust==3){
		printf("With a free garlic bread\n");
	}	
    printf("====================================\n");
    printf("Thank you for your order!\n");
    printf("====================================\n");	
	
	return 0;
}
