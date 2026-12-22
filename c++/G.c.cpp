//#include<stdio.h>
//int main()
//{
//	int i,j;
//	for(i=1;i<=5;i++)
//	{
//		for(j=1;j<=48;j++)
//		{
//		if((i==1&&j<=5)||j==1||(i==5&&j<=3)||(i>=3&&j==3)||(i==3&&j>=3&&j<=5)||(i>=3&&j==5&&i<=5)
//		||(j==7)||(i==1&&j>=7&&j<=12)||(j==12&&i<=3)||(i==3&&j<=12&&j>=7)||(j-i==4&&j>=7&&j<=12)
//		||j==14||(i==1&&j>=14&&j<=19)||j==19||(i==3&&j<=19&&j>=14)||j==21||(j-i==21&&j<=26&&j>=21)
//		||j==26||(i==1&&j>=28&&j<=34)||j==31||j==36||(i==3&&j>=36&&j<=40)||j==40||(i==1&&j>=42&&j<=48)
//		||j==45||(i==5&&j>=42&&j<=48))
//		{
//			printf("*");
//		}else{
//			printf(" ");
//		}
//		}
//		printf("\n");
//	}
//	return 0;
//}


#include<stdio.h>
int main()
{
	int i,j,n;
	printf("enter the odd number:");
	scanf("%d",&n);
	int m=n/2+1;
	for(i=1;i<=n;i++)
	{
		for(j=1;j<=n;j++)
		{
		if(i==1||j==1||i==m||(j==m&&i<=m))
		{
			printf(" * ");
		}else{
			printf("   ");
		}
		}
		printf("\n");
	}
	return 0;
}

