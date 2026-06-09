#include<stdio.h>
double cylinder(double h ,double r);/*此处要打分号*/ 
int main(){
	int height;
	double volumn,radious;/*留意定义类型*/ 
	scanf("%d", &height);
    scanf("%lf", &radious);
	volumn=cylinder(height,radious);
	printf("%lf",volumn);/*此处保留6位小数后会四舍五入*/ 
	return 0;
}
	double cylinder(double h ,double r){/*此处不要打分号*/ 
	double result;
	result=3.1415926*h*r;
	return result;
	
}
