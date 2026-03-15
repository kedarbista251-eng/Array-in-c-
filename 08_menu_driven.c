#include <stdio.h>
#include <stdlib.h>

void add(int r,int c,int A[r][c],int B[r][c]){
	int i,j;
    printf("Result:\n");
    for( i=0;i<r;i++){
        for( j=0;j<c;j++){
        	printf("%d ",A[i][j]+B[i][j]);
		}
        printf("\n");
    }
}

void sub(int r,int c,int A[r][c],int B[r][c]){
	int i,j;
    printf("Result:\n");
    for(i=0;i<r;i++){
        for( j=0;j<c;j++)
            printf("%d ",A[i][j]-B[i][j]);
        printf("\n");
    }
}

void multiply(int r,int c,int m,int n,int A[r][c],int B[m][n]){
    int i,j,k, result[r][n];

    for( i=0;i<r;i++){
        for( j=0;j<n;j++){
            result[i][j]=0;
            for(k=0;k<c;k++)
                result[i][j]+=A[i][k]*B[k][j];
        }
    }

    printf("Result:\n");
    for( i=0;i<r;i++){
        for(j=0;j<n;j++)
            printf("%d ",result[i][j]);
        printf("\n");
    }
}
void division( ){
	printf("The division of two matrix doesnot exit\n");
}

int main(){
    int i,j,r,c,m,n,choice;

    printf("Enter rows & columns of Matrix 1: ");
    scanf("%d%d",&r,&c);
    int A[r][c];

    printf("Enter elements:\n");
    for( i=0;i<r;i++)
        for( j=0;j<c;j++)
            scanf("%d",&A[i][j]);

    printf("Enter rows & columns of Matrix 2: ");
    scanf("%d%d",&m,&n);
    int B[m][n];

    printf("Enter elements:\n");
    for( i=0;i<m;i++)
        for( j=0;j<n;j++)
            scanf("%d",&B[i][j]);

    while(1){
        printf("\n1.Addition\n2.Subtraction\n3.Multiplication\n4.Division\n5.Exit\nChoice: ");
        scanf("%d",&choice);

        switch(choice){
            case 1:
                if(r==m && c==n)
                    add(r,c,A,B);
                else
                    printf("Addition not possible\n");
                break;

            case 2:
                if(r==m && c==n)
                    sub(r,c,A,B);
                else
                    printf("Subtraction not possible\n");
                break;

            case 3:
                if(c==m)
                    multiply(r,c,m,n,A,B);
                else
                    printf("Multiplication not possible\n");
                break;
            case 4:
            	division();
            case 5:
                printf("Program Ended\n");
                exit(0);

            default:
                printf("Invalid choice\n");
        }
    }
    return 0;
    
}
