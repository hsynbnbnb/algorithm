#include<stdio.h>
double getpower(int x, int y);
int main()
{int x,y;
	while(scanf("%d,%d",&x,&y)!=EOF&&x!=0){//x的情况忽略了，并且要放在这里 
		double a=getpower(x,y);
		printf("%lf\n",a);
	}return 0;
}
double getpower(int x, int y){
	if(y==0){
		return 1;
	}
	else if(y>0) {
	return x*getpower(x,y-1);}
	/*	else if(y<0) {
	return x*getpower(x,y+1);}*/
	
	else {//正确处理负数 运用到了化归的思想 
        return 1.0 / getpower(x, -y);
    }
	  
}
