#include<stdio.h>
int main()
{
	int count,n;
	scanf("%d",&n);
	int i;
	while(n!=0){
	n/=10;
		count++;
	}
	int a[count];
	for(i=0;i<count;i++){
		a[i]=n%10;
		printf("%d",a[i]);
		printf(",");
	}
	return 0;
}
