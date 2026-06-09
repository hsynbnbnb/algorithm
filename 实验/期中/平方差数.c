#include<stdio.h>
int main(){

int flag=0,i,j,k;
int n;
scanf("%d",&n); 

	for( i = 1; i < n;i++){
	
		for( j = 1;j< n;j++){
			for( k = j;k< n;k++){
				if(k*k-j*j == i){
					printf("%d =%d^2 - %d^2\n",i,k,j);
					flag=1;
					break;
				}
			}
			if(flag){flag=0;break;
			}
		}}
	return 0;
}

