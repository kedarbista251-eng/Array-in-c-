#include<stdio.h>
#include<string.h>
int main()
{
	char str[100];
	int start = 0, end = 0;
	printf("Enter string:\n");
	scanf("%[^\n]s",str);
	while (str[end]!='\0'){
		end +=1;
	}
	end = end -1;
	while (start<end){
		char temp = str[start];
		str[start] = str[end];
		str[end] = temp;
		start ++;
		end --;
	}
	printf("The reverse string is: %s",str);
	
	
	
	return 0;
}
