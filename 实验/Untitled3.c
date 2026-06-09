#include<stdio.h>
#include<math.h>
int main(){
	int i,j;
	int arr[1000] ,count[1000];
	for(i=0;i<1000;i++){
		scanf("%d",&arr[i]);}
	for(i=0;i<1000;i++){
		count[i]=fabs(arr[i]-arr[i+1]);/*怎样统计绝对值的差*/ 
	}
		for(i=0;i<1000;i++){
			for(j=0;j<1000;j++){
				if(count[j]==arr[i]){
					printf("Jolly");
				}else{
					printf("Not jolly");
				}
				
				
			}
		}/*怎样将统计的值与原数组内值比较*/ 
			
			
return 0;		
} 
