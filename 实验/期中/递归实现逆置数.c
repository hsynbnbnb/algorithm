#include<stdio.h>
void a(int num){
	if(num<10){
		printf("%d",num);
		return ;
	}else{
		printf("%d",num%10);
		a(num/10);
	}
}
int main()
{
	int num;
	scanf("%d",&num);
	a(num);
	return 0;
 } 
