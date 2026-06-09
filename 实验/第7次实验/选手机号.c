


#include<stdio.h>
int isLucky(long long phone);
int main(void)
{
	long long phone;
	scanf("%lld",&phone);
	if(isLucky(phone))	
		printf("This is a lucky phone number\n");
	else
		printf("This is not a lucky phone number\n");
	return 0;
}

int  isLucky( long long phone){
	int d,n;
  d=phone%10;
	 n=(phone/10)%10;
	char ch;
	while((ch=getchar())!=EOF){
	
	if(((d==6&&n==6)||(d==8&&n==8))&&(ch!='4')){
		return 1;
	}else{
		return 0;
	}
	
	
}}
