#include<stdio.h>

int main(){
	int i,j;
	for(i=5;i>=1;i--)
	{
		for(j=5;j>i;j--)
		{
			printf(" ");
		}
		for(j=1;j<=i;j++)
		{
			if((5-i)%2==0)
			printf("@");
			else
			printf("$");
		}
		printf("\n");
	}
	
	return 0;
}
