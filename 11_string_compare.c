#include<stdio.h>
#include<string.h>
int main()
{
	char str[100] , s[100];
    int result;
	printf("Enter first string:\n");
	scanf("%[^\n]s",str);
	printf("Enter second string:\n");
	scanf("  %[^\n]s",s);

    result = strcmp(str,s);
    if (result == 0){
    	printf("two string are equal");
	}
	else if (result < 0){
		printf("The first string is smaller than second one");
	}
	else{
			printf("the first string is larger than second one ");
	}

	return 0;
}
