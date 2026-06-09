#include<stdio.h>
	int sum(int n);
int main()
{
int n;
scanf("%d",&n);
printf("%d",sum(n));
return 0;
	
	
}
	int sum(int n){
		int result=0;
		int i;
		for(i=1;i<=n;i++){
			result+=i*i;
		}
		return result;/*可以感受到return+表达式实际是在得道y（因变量）的值*/ 
		
	}
