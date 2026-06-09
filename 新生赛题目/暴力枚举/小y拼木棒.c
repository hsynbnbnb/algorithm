#include<stdio.h>
int main()
{
long long counts[10000]={0};
long long a,b,k,n,ans=0,i;
	scanf("%lld",&n);
	for(i=0;i<n;i++){
		scanf("%lld",&k);
		counts[k]++;
	}
	for(a=0;a<2500;a++){
		for(b=a;b<5000-a;b++){
		long long ka=counts[a],kb=counts[b],kc=counts[a+b];
		if(kc>=2){
		
		if(a==b&&ka>1){
			/*ans+=ka*ka*kc*(kc-1)/2;*/
			
			ans+=ka*(ka-1)/2*kc*(kc-1)/2;
		}else if(a!=b&&a>=1&&b>=1){/*双if表示两者可以同时发生*/ 
			ans+=ka*kb*kc*(kc-1)/2;
		}	 
		}
	}}printf("%lld",ans%(100000000+7));
	return 0;
}
