#include<stdio.h>
int main()
{
	int n,x1=1,x2=1,x3,i;
	printf("ÇëÊäÈënµÄÖµ");
    scanf("%d",&n);
   printf("%d %d",x1,x2);
    for(i=3;i<=n;i++){
    	x3=x1+x2;
    	x1=x2;
    	x2=x3;
    	printf(" %d",x3);
    	if((i%5==0)){
    		printf("\n");
		}
	}
	
	return 0;
	
	
	
	
	
}
