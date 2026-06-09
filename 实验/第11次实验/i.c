#include <stdio.h>

int main()
{
    char str[1000];
    int i = 0;
    while ((str[i] = getchar())!= '\n') {
        i++;
    }int n=i;
    str[i] = '\0'; 
   /* int i=0;
    while(str[i]!='\n'){*/
    for(i=0;i<n;i++){
	
    	if(str[i]<='9'&&str[i]>'0'){
    		putchar(str[i]);
		}
	}
	return 0;}
