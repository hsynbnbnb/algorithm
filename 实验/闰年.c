#include<stdio.h>
int run(int n){
return (n%4==0&&n%100!=0)||(n%400==0);}
int main()
{int year,month,day,i;
scanf("%d%d%d",&year,&month,&day); 
int a[12]={0,31,28,31,30,31,30,31,31,30,31,30,31};
if( run(year)){
	a[2]=29;
}int d=0;
for(i=0;i<month;i++){
	d+=a[i];	
}
d+=day;	
printf("%d",d);
return 0;	
}

