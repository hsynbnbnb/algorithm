#include<stdio.h>
int main(){
	int a[3];
	for(int i=0;i<3;i++){
		scanf("%d",&a[i]);
	}int max=0;
	for(int j=0;j<3;j++){
		if(a[j]>max){
			max=a[j];	
		}
	}
	int min=a[0];
	for(int l=0;l<3;l++){
		if(a[l]<min){
			min=a[l];
		}
}
int r;
int da=max;
int xiao=min;
//先%运算完后进行判断 
/*while(r!=0){
	r=max%min;
	min=r;
	max=min;
}int g=;*/
while(min!=0){
	r=max%min;
	max=min;
	min=r;
}int g=max;

printf("%d/%d",xiao/=g,da/=g);
 //printf("%d/%d",min,max);
return 0;
}
