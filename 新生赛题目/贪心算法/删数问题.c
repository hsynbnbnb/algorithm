#include<stdio.h>
#include<string.h>
int main()
{
	char str[251];
	int i=0,n,l;

	
/*	while((str[i]!='\n')){

		getchar(str[i]);
		i++;
	}str[i]='0';*/

	 while ((str[i] = getchar())!= '\n') {
        i++;
    }
    str[i] = '\0';
	
	scanf("%d",&l);
	int b=strlen(str),j,k;
	char temp;
		for(j=1;j<n;j++){
		for(k=0;k<n;k++){
			if(str[k+1]<str[k]){			
			temp=str[k];
			str[k]=str[k+1];
			str[k+1]=temp;/*会把'0'算进去*/ 
		}
	}
	
}for(i=1;i<n-k;i++){
	printf("%c",str[i]);
}
	return 0;
}
