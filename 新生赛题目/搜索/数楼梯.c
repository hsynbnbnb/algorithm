#include<stdio.h>
/*int louti(int n){
	
}
int main()
{
	int n;
	scanf("%d",&n);
	int k;
	k=louti(n);
	return 0;
}我服了受递归的影响都不知道递推怎么写了*/
int main(){
	long long a=1,b=1,c=1,n,i;
	scanf("%lld",&n);
	for(i=2;i<=n;i++){
		c=a+b;/*不要把c初始化为2了，因为后面b要等于c等于1 ，这里c就是2*/ 
		a=b;
		b=c;/*斐波那契数组本质就是递推*/ 
	}printf("%lld",c);
	return 0;
} 

