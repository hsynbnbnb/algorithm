#include<stdio.h>
#include<math.h>
int fact(int n){
	if(n==1){
		return 1;
	}else{
		return n*fact(n-1);
	}
}

int s(int n){
	if(n==1){
		return 1;
	}else{
		return s(n-1)+pow(-1,n-1)*fact(n)/n;
	}
}
int main()
{
	int n;
	scanf("%d",&n);
	int d=s(n);
	printf("%d",d);
	return 0;
}
