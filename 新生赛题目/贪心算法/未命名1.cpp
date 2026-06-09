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
	}}
	int l=0,k=n-1,mark=1,ans=0,temp=0;/*定义mark体现交替思想*/ 
	while(k>=l){
		if(mark==0){
		
		ans+=(a[k]-temp)*(a[k]-temp);
		temp=a[k];
		k--;}
		if(mark==1){
			ans+=(a[r]-temp)*(a[r]-temp);
			temp=a[r];
			r++
		}/*对比那种if标记变量*/mark=1-mark; 
		
		
	}return 0;}
