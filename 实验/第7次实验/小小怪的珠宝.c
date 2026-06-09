#include<stdio.h>
int main()
{
	int n,i;
	int arr[1000];
	scanf("%d",&n);
	for(i=0;i<n;i++){
		scanf("%d",&arr[i]);/*在输入数组元素时，scanf("%d", &arr[n]);应该改为scanf("%d", &arr[i]);，否则无法正确存储数组元素。*/
	}
	for(i=0;i<n;i++){
		if(arr[i]<arr[i+1]){
			printf("%d",arr[n]-arr[0]);
		}else if(arr[i]>arr[i+1]){
			printf("Little monster lost");
		}else if(arr[i+1]=arr[0]){/*聪明！！*/ 
			printf("Little monster lost");
		}else{
			int max=0;
		int	min=arr[0];
			/*if(max<arr[i]){
				max=arr[i];printf("%d",max);
			}else if(min>arr[i]){
				min=arr[i];
			printf("%d",min);
			}*/
			if(arr[i]<min){
				min=arr[i];
			}else{
				int p=arr[i]-min;
				if(p>max){
					max=p;
				}
			}
			/*还是不对因为波动数列（第三种情况中包含了前两种情况）*/ 
			
    if (max == 0) {
        printf("Little monster lost");
    } else {
        printf("%d", max);
    }

			
			
			
		}}
		
return 0;		
}
	
	

