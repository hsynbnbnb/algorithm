#include<stdio.h>
int main()
{
	int n,i,k,max;
printf("Enter n");
	scanf("%d",&n);
	printf("请输入整数");
	scanf("%d",&k);/*两个scanf，第一个scanf输入一个数后打空格 执行下一行，再执行第二个scanf进行输入，输入完后进入循环*/ 
 max=k;
	for(i=1;i<n;i++){/*不是i<=n-1哦！*/ 
	scanf("%d",&k);
		if(k>max){
			max=k;
		}
		
	}
	printf("%d",max);
	return 0;
	
}

