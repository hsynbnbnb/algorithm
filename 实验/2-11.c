#include<stdio.h>
#include<math.h>
int main()
{
	double x,c,d;//建议回查代码时把这行代码再检查一遍，看有无没定义的 (为什么这样不能运行） 
	scanf("%lf",&x);
	if(x<0){
		c=pow(x+1,2)+2*x+1/x;
		printf("%lf",c);}
		else{d=sqrt(x);
		printf("%lf",d);
		}
		return 0;
}
