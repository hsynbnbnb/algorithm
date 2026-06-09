#include<stdio.h>
#include<math.h>
#include<ctype.h>
int main()
{
	char sp[205];
	char str[205];
	scanf("%s",sp);
	
	for(int i=0;sp[i]!='\0';i++){
		if(sp[i]>='A'&&sp[i]<='z'){	
		str[i]=((tolower(sp[i])-'a')*4+1)%26+'a';}	
	else{
		str[i]=sp[i];
	}
	} //ÓÖÍü¼Ç¼Ó 
	puts(str);
	return 0;
}
