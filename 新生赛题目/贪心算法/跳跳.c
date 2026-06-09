#include<stdio.h>
int main()
{
	int i,n;
	scanf("%d",&n);
	int arr[10000000000000];
	for(i=0;i<n;i++){
		scanf("%d",&arr[i]);
	}
	int j,k,tem;
	for(j=1;j<n;j++){
		for(k=0;k<n;k++){
			if(arr[k+1]>arr[k]){			
			tem=arr[k];
			arr[k]=arr[k+1];
			arr[k+1]=tem;
		}
	}}
	int l=0,m=n-1,mark=1,ans=0,temp=0;/*定义mark体现交替思想*/ 
	while(m>=l){
		if(mark==0){
		
		ans+=(arr[m]-temp)*(arr[m]-temp);
		temp=arr[m];
		m--;}
		if(mark==1){
			ans+=(arr[l]-temp)*(arr[l]-temp);
			temp=arr[l];
			l++;
		}/*对比那种if标记变量*/mark=1-mark; 
		
		
	}printf("%d",ans);
	return 0;}
