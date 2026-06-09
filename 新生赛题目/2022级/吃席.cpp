#include<stdio.h>
int main()
{
	int n,m,a[100005],b[1000];
	scanf("%d %d",&n,&m);
	
	for(int p=0;p<n;p++){
		scanf("%d",&a[p]);
	}
	int sum;
	for (int i = 0; i < m; i++)
       sum += vi[i];
    res = sum;
	
		for(int i=1;i<n;i++){
		/*for(int j=0;j<m;j++){
			int temp=i+j;*/
			
		/*	if(temp+m-1>n){取余还做什么判断 
				temp%=n;*/
				int j=(i+m-1)%n;
		sum+=a[j]-a[i];//这里的话左边界到右边界之间的和已经在第一个区间和被计算，这样后续的区间和
		//只要减去一个左区间加上一个右区间即可 
	
if(sum>ans){
	ans=sum;
}}printf("%d",ans);
return 0;}
	
	
	
	
	
/*	for(int i=0;i<n;i++){int sum=0;
		for(int j=0;j<m;j++){
			int temp=i+j;
			if(temp+1>n){
				temp%=n;
			}
			sum+=a[temp];
		
		}
		b[i]=sum;
	}
	int max=0;
	for(int i=0;i<n;i++){
		if(b[i]>max){
			max=b[i];
		}
	}
	
	printf("%d",max);
	*/

/*5 3
3 2 1 4 5*/

//对录入的数据最好printf出来以检查错误 
//然而这样做会超时 事实上 重新定义一个b数组会导致内存空余因此打擂台应该直接在a数组里进行 
//总结：能不多定义数组就不多定义
//此题类似区间求和，即区间之间的数我直接求和，只去关心边界的数 

