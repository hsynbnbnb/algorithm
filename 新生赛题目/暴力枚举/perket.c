#include<stdio.h>
#include<math.h>	
int n,i,s[1000],k[1000];/*重复定义！*/ 
	int ans=10000000,temp;
int f(int sd,int kd,int step){
/*ans不应该放在函数内，否则输出的就是这个1000000*/ 
	if(step==n){
		temp=abs(sd-kd);/*注意这里的sd-kd是根据上面f函数中传的参数来算的*/ 
		if(temp<ans&&kd!=0){
			ans=temp;
		}return ans;}
	/*f(sd*sd[step],kd*kd[step],step++);*/
	step++;
	f(sd*s[step],kd+k[step],step);
	f(sd,kd,step);	
}
int main()
{
	scanf("%d",&n);
	for(i=1;i<=n;i++){/*i从1开始，因为递归的step++后从1开始*/ 
		scanf("%d %d",&s[i],&k[i]);
	}int p=f(1,0,0);
	printf("%d",p);
	return 0;
}
