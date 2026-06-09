#include<stdio.h>
int main()
{
	int i,n;
	scanf("%d",&n);
	int arr[10000];
	for(i=0;i<n;i++){
		scanf("%d",&arr[i]);
	}
	int j,k,temp;
	for(j=1;j<n;j++){
		for(k=0;k<n;k++){
			if(arr[k+1]<arr[k]){			
			temp=arr[k];
			arr[k]=arr[k+1];
			arr[k+1]=temp;
		}
	}
	
}
printf("%d",arr[n]-arr[0]);/*ÎªÊ²Ã´ÊÇarrn£¿*/ 
return 0;}

