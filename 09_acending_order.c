#include<stdio.h>
#include<string.h>
int main()
{
	int n,j, i;
	printf("Enter no. of elements:");
	scanf("%d",&n);
	int a[n];
	printf("Enter elemnts:");
	for (i =0 ; i< n; i++){
		scanf("%d",&a[i]);
	}
	for (i=0; i<n;i++){
		for(j = 0; j<n-i-1; j++){
			
			if(a[j] >a[j+1]){
				
				int temp = a[j];
				a[j] = a[j+1];
				a[j+1] = temp;
			}
		}
	}
	printf("Elements are in acendig arder:\n ");
	for(i = 0; i< n ; i++){
		printf(" %d",a[i]);
	}
	
	return 0;
}
