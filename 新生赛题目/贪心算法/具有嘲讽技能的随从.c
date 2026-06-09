#include<stdio.h>
int main()
{
	int n,m,i,l,k,j,p;
	int arr[100000];
	scanf("%d%d",&n,&m);
	for(i=0;i<n;i++){
		scanf("%d",&arr[i]);
	}
	for(j=1;j<n;j++){
		for(k=0;k<n-j;k++){
		if(arr[k]>arr[k+1]){
				l=arr[k];
				arr[k]=arr[k+1];
				arr[k+1]=l;
			}
		}	
			
		}
		for(i=0;i<n;i++){
			p=m-arr[i];
			if(p<0){
				printf("yes");
			}else{printf("no");
			}
		}
		
		
		return 0;
	}
		
