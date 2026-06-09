#include<stdio.h>
int main()
{
	int n, i,l,k;
	scanf("%d",&n);
	for(i=1;i<=n;i++){
		for(k=n-i+1;k>1;k--){
			printf(" ");			
		}for(l=1;l<=i;l++){printf("%d",i);
		}
		
		printf("\n");
	}
	return 0;
	
}
