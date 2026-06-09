#include<stdio.h>
int main()
{
	int n,i,max,mark;
	scanf("%d",&n);
	printf("请输入%d个整数",n);
	scanf("%d",&mark);
	max=mark;
	for(i=1;i<n;i++){
		scanf("%d",&mark);
		if(max<mark){
			max=mark;
		}
		}
		printf("%d",max);
		
	
	return 0;
	
	
}
