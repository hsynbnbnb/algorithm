#include<stdio.h>
int main()
{
	int a;
	double c;
	scanf("%d",&a);
	if(a>=0){
		if(a<=50)
		
		{c=0.53*a;
		}
		else{
		c=0.53*50+(a-50)*0.58;}
printf("%.1lf",c);	}/*若用.0lf，输入50本是26.5，会四舍五入到27 *//*对于一个变量，定义 输入输出三者都要考虑*？ 
	else{printf("Invalid Value!\n");}

	return 0;
}
