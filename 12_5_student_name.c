# include<stdio.h>
struct student{
	char name[100];
};
int main(){
	struct student s[5];
	int i;
	printf("Enter name of five student:");
    for(i = 0; i< 5; i++){
    	scanf("%s",&s[i].name);
	}
	printf(" \n");
	printf("The name of five student are:\n");
	for (i=0 ; i<5; i++){
		printf("Name %d : %s\n",i+1,s[i].name);
	}
	return 0;
}
