#include<stdio.h>

void a(int arr[],int n){
	int i,temp,max,j;
	for(i=0;i<n-1;i++){
		max=i;
		for(j=i+1;j<n;j++){
			if(arr[j]>arr[max]){
				max=j;
			}}/*else if*/if(max!=i){
				 temp = arr[i];
                arr[i] = arr[max];
                arr[max] = temp;
			/*在多层循环中一定要看代码块是在循环内还是循环外，此处else if必须在“j”循环之外，
			即max在内层循环内确定后再去判断,并且此处的else if不可以与内层的if共用*/	
			
			
		}
	}		
}
int main()
{
	int n,arr[1000],i;
	scanf("%d",&n);
	for(i=0;i<n;i++){
		scanf("%d",&arr[i]);
		
	}a(arr,n);
		for(i=0;i<n;i++){
			printf("%d ",arr[i]);
		}
	return 0;
}
