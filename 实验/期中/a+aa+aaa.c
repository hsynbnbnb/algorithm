#include<stdio.h>
#include<math.h>
int main(void)
{
	int a,n,i;
	int b=0;
	scanf("%d %d",&a,&n);
	int sum=0;
	for(i = 0; i <n; i++) {
	    sum=sum*10+a;
	    b+=sum;
	    
	}printf("%d\n",b);

	return 0;
}
