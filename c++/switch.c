#include<stdio.h>
int main(){
	int ch,a,b;
	printf("Enter no a :- ");
	scanf("%d",&a);
	printf("Enter no b :- ");
	scanf("%d",&b);
	printf("press 1 sum\n");
	printf("press 2 sub\n");
	printf("press 3 mul\n");
	printf("press 4 div :- ");
	scanf("%d",&ch);
	
	switch(ch){
		
		case 1:
			printf("Ans :- %d",a+b);
		break;
		
		case 2:
			printf("Ans :- %d",a-b);
		break;
		
		case 3:
			printf("Ans :- %d",a*b);
		break;
		
		case 4:
			printf("Ans :- %d",a/b);
		break;
		
		
		default:
			printf("Invalid");
	}
	
	
}
