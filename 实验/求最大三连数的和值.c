#include<stdio.h>
int main()
{
	int n,i,k=0;/*k不能在for循环中定义，在for循环外被引用*/ 
	scanf("%d",&n);
	int arr[n];
	for (i=0;i<n;i++){
		scanf("%d",&arr[i]);
	}	int max,min,k;
	for (i=0;i<n-2;i++){
	k=arr[0]+arr[1]+arr[2];
	max=arr[i]+arr[i+1]+arr[i+2];
	if(max>k){
      k=max;
	}
}printf("%d",k);
return 0;
}
