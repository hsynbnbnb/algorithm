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


/*int  isLucky( long long phone){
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
	
	
}}*/
#include <stdio.h>

int isLucky(long long phone) {
    int lastTwoDigits;
    while (phone >= 100) {
        phone /= 10;
    }
    lastTwoDigits = phone;
    int d = lastTwoDigits % 10;
    int n = (lastTwoDigits / 10) % 10;
    long long temp = phone;
    while (temp > 0) {
        if (temp % 10 == 4) {
            return 0;
        }
        temp /= 10;
    }
    return (d == 6 && n == 6) || (d == 8 && n == 8);
}
