#include<stdio.h>
#include<ctype.h>
#include<string.h>
int main()
{
/*	char sp[110];
	gets(sp);
	puts(uptower(sp));
	return 0;*/
	char sp[110];
	int i=0;
	/*while(sp[i]!='\n'){
	scanf("%c",&sp[i]);
	i++;
}sp[i]='\0';*/
scanf("%s",sp);
	int k=strlen(sp),l;
	for(l=0;l<k;l++){
	if(sp[l]<='z'&&sp[l]>='a'){
		sp[l]=/*uptower*/toupper(sp[l]); 
	}
	}puts(sp);return 0;}
	
	
	
	/*int l,h;
	for(l=0;l<n;l++){
		if(sp[i]<'z'&&sp[i]>'a'){
	  sp[i]-32;}
	}for(h=0;h<n;h++){
		printf("%c",sp[h]);
	}
	return 0;
}*/

