#include <stdio.h>

int main()
{
    char str[1000],ch;
    int i = 0,count=0;
    while ((str[i] = getchar())!= '\n') {
        i++;
    }str[i]='\0';
    int k=i;
    scanf("%c",&ch);
    for(i=0;i<k;i++){
    	if(str[i]==ch){
    		count++;
		}
    	
    	
	}printf("%d",count);
	return 0;
}
