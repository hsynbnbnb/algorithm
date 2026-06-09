#include<stdio.h>
#include<math.h>
int main()
{
	int m,n;
	double i,sum;
	scanf("%d%d",&m,&n);
	sum=0;
	for(i=m;i<=n;i++){
	sum=sum+pow(i,2)+1/i;}/*此处的1/i是个易错点 ：这是因为在计算1/i的时候，由于i是整数类型，这里进行的是整数除法。当i = 2时，1/2的结果是 0，而不是 0.5。*/ 
	printf("%.6lf",sum);
	return 0;
	
}
