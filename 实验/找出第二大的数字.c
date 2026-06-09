#include<stdio.h>
int main()
{int i,n,max,sMax;

int arr[n];
scanf("%d",&n);/*谁前谁后没关系*/ 

scanf("%d",&arr[0]);
max=arr[0];
for(i=1;i<n;i++){
scanf("%d",&arr[i]);}
for(i=1;i<n;i++){
	if(arr[i]>max){
		max=arr[i];/*if(&arr[i]>max)：这里的比较错误，应该比较数组元素的值而不是元素的地址。&arr[i]是取数组元素 arr[i] 的地址，而 max 存储的是一个整数值。*/
	}}
	for(i=1;i<n;i++){
		if (arr[i] > sMax && arr[i] < max) {
            sMax = arr[i];
		
		
		
	}
	
} printf("%d",sMax);
	return 0;
	
}

