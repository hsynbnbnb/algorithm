#include<stdio.h>
int main()
{
	int n;
	scanf("%d",&n);
	while((n+1)%10!=8){/*n+1是此题的关键，他是while循环的启动条件*/ 
		n++;
	}printf("%d",n+1);
	return 0;
}
