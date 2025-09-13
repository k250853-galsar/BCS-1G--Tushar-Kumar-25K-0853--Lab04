#include<stdio.h>

int main(){
	int size;
	printf("Pizza Sizes: \n");
	printf("1.Small\n2.Medium\n3.Large\n");
	printf("Select the pizza size(1,2,3): ");
	scanf("%d", &size);
	
	switch(size){
		case 1:
			printf("You selected Small Size Pizza");
			break;
		case 2:
			printf("You selected Medium Size Pizza");
			break;
		case 3:
			printf("You selected Large Size Pizza");
			break;	
		default:
			printf("Invalid Size");		
	}
	
	return 0;
}
