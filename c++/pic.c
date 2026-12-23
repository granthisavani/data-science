#include<stdio.h>
int main()
{
	int i,j;
	for(i=1;i<=9;i++)
	{
		for(j=1;j<=21;j++)
		{
		if((i+j==6&&i<=4)||j-i==17||(i==1&&j>=5&&j<=18)||(i==3&&j>=4&&j<=19)||(j==4&&i>=3)||(j==19&&i>=3)||(i==9&&j>=5&&j<=18)||(j==8&&i>=6)||(j==15&&i>=6)||(i==6&&j>=8&&j<=15))
		{
			printf("*");
		}else{
			printf(" ");
		}
		}
		printf("\n");
	}
	return 0;
}



//#include<stdio.h>
//int main()
//{
//	int i,j,n;
//	printf("enter odd number:");
//	scanf("%d",&n);
//	int m=n/2+1;
//	for(i=1;i<=n;i++)
//	{
//		for(j=1;j<=n;j++)
//		{
//			if(i==m||j==m||(i==1&&j>=m)||(j==1&&i<=m)||(i==n&&j<=m)||(j==n&&i>=m))
//			{
//				printf(" * ");
//			}else{
//				printf("   ");
//			}
//		}
//		printf("\n");
//	}
//		
//	return 0;
//}
