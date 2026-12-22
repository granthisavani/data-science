//#include <stdio.h>
//
//int main() {
//   int r, c, i, j, ar[10][10];
//   printf("enter no of r:");
//   scanf("%d",&r);
//printf("enter no of c:");
//    scanf("%d", &c);
//
//    for(i = 0; i < r; i++)
//        for(j = 0; j < c; j++)
//printf("\nar[%d][%d]= \n",i,j);
//           scanf("%d", &ar[i][j]);
//
//    printf("\nTranspose:\n");
//    for(i = 0; i < c; i++) {
//        for(j = 0; j < r; j++)
//            printf("%d ", ar[j][i]);
//        printf("\n");
//    }
//
//    return 0;
//}


//#include<stdio.h>
//int main() {
//    int r, c, i, j, val, sum =0;
//printf("enter no of r:");
// scanf("%d",&r);
//printf("enter no of c:");
//    scanf("%d",&c);
//printf("matrix A:\n");
//printf("enter element of matrix:\n");
//    for(i = 0; i < r; i++) {
//        for(j = 0; j < c; j++) {
//     printf("ar[%d][%d]= ",i,j);
//           scanf("%d", &val);
//           if((i==j)) {
//                sum += val;
//            }
//        }
//    }
//
//    printf("Sum: %d", sum);
//    return 0;
//}


////#include<stdio.h>
//int main()
//{
//	int i,j,r,c,sum,valu=0;
//	printf("enter no of r:");
//	scanf("%d",&r);
//  printf("enter no of c:");
//	scanf("%d",&c);
//printf("matrix A:\n");
//	printf("enter thr matrix elements:\n");
//	for(i=0;i<r;i++)
//	{
//		for(j=0;j<c;j++)
//		{
//       printf("ar[%d][%d]= ",i,j);
//			scanf("%d",&valu);
//			if(i+j==r-1)
//			{
//			sum+=valu;	
//			}
//		}
//   }
//	printf("sum:%d",sum);
//	return 0;
//}


//#include<stdio.h>
//int main()
//{
//	int i,j,r,c,val,sum=0;
//	printf("enter value of r:");
//	scanf("%d",&r);
//  printf("enter value of c:");
//	scanf("%d",&c);
//	printf("enter matrix number:\n");
//	for(i=0;i<r;i++)
//	{
//		for(j=0;j<c;j++)
//		{
//          printf("ar[%d][%d]= ",i,j);
//			scanf("%d",&val);
//			if(i==0||j==0||j==c-1||i==r-1)
//			{
//				sum+=val;
//			}
//		}
//	}
//	printf("sum:%d",sum);
//	return 0;
//}


//#include<stdio.h>
//int main()
//{
//	int i,j,r,c,val,mul=1;
//	printf("enter value of r:");
//	scanf("%d",&r);
//		printf("enter value of c:");
//	scanf("%d",&c);
//	printf("enter matrix element:\n");
//	for(i=0;i<r;i++)
//	{
//		for(j=0;j<c;j++)
//		{
//          printf("ar[%d][%d]= ",i,j);
//			scanf("%d",&val);
//			if(i==j||i==0||j==0||j==c-1||i==r-1)
//			{
//				mul*=val;
//			}
//		}
//	}
//	printf("multiplication:%d",mul);
//	return 0;
//}


//read nd print a matrix
//#include<stdio.h>
//int main()
//{
//int	ar[3][3]= {
//	{1 ,2 ,3},
//	{3 ,4 ,5},
//	{6 ,7 ,8}
//	};
//	int i,j;
//	for(i = 0;i <= 2;i++)
//	{
//		for(j = 0;j <= 2;j++)
//		{
//			printf(" %d ",ar[i][j]);
//		}
//		printf("\n");
//	}
//	return 0;
//}

//2. read nd print an m nd n matrix.
//#include<stdio.h>
//int main()
//{
//	int m,n,i,j;
//	printf("entetr the no. of row (m):");
//	scanf("%d",&m);
//	printf("enter the no. of cols (n):");
//	scanf("%d",&n);
//		int ar[m][n];
//		printf("entetr the  matrix elements:\n");
//	for(i=0;i<m;i++)
//	{
//		for(j=0;j<n;j++)
//		{
//			printf("ar[%d][%d]= ",i,j);
//			scanf("%d",&ar[i][j]);
//		}
//	}
//	printf("\n the matrix is:\n");
//	for(i=0;i<m;i++){
//		for(j=0;j<n;j++){
//			printf("%d",ar[i][j]);
//		}
//		printf("\n");
//	}
//	
//	return 0;
//}


#include<stdio.h>
int main()
{
	int i,j,row,cols;
	int a[3][3],b[3][3];
	printf("entetr the no. of row :");
	scanf("%d",&row);
	printf("enter the no. of cols :");
	scanf("%d",&cols);
		printf("enter the  matrix elements:\n");
		printf("matrix A:\n");
	for(i=0;i<row;i++)
	{
		for(j=0;j<cols;j++)
		{
			printf("a[%d][%d]=  ",i,j);
			scanf("%d",&a[i][j]);
		}
    }
    printf("entetr the no. of row :");
	scanf("%d",&row);
	printf("enter the no. of cols :");
	scanf("%d",&cols);
		printf(" matrix B: \n");
		for(i=0;i<row;i++)
		{
			for(j=0;j<cols;j++)
			{
				printf("b[%d][%d]= ",i,j);
			scanf("%d",&b[i][j]);
			}
    	}
				printf("\n sum of matrix A nd B:\n");
				for(i=0;i<row;i++)
	    	{

			for(j=0;j<cols;j++)
			{
				printf("%d\t",a[i][j] + b[i][j]);
			}
		}	
		printf("\n");
		}	
	return 0;
}

	
