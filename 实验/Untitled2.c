#include<stdio.h>
int main()
{
	int i,N,B,sum=0,j,k,l,count;
	int arr[100];
	scanf("%d",&N,&B);
	for(i=0;i<N+1;i++){
		scanf("%d",&arr[i]);
	/*如果 printf("\n");放在这里，结果不一样，即此处的for循环会在键入一个数后执行下一段代码，然后重复上述步骤*/ 
	}	printf("\n");
	for(j=1;j<N;j++){
		for(k=0;k<N-j;k++){
			if(arr[i]>arr[i+1]){
				l=arr[i];
				arr[i]=arr[i+1];
				arr[i+1]=l;
			}
		}
	}
	while(sum<=B){
		for(i=0;i<=N;i++){
		sum+=arr[N-i-1];}
		count++;
		
	}
	printf("%d",count);
	return 0;
}
