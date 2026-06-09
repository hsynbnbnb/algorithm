#include<stdio.h>
int main()
{
	int m,n,i,j;
	char c,ch;
while((ch=scanf("%d %d %c",&m,&n,&c))!=EOF){
	for(i=1;i<=n;i++){
		if(i==1){
		
	
		for(j=1;j<=m;j++){
			printf("%c",c);
		}}else if(i==n){for(j=1;j<=m;j++){
		
			printf("%c",c);}
		}else{if(m!=1){
		printf("%c",c);
		for(j=1;j<=m-2;j++){
			printf(" ");
		}
			
		printf("%c",c);}else{
			for(j=1;j<=m-2;j++){
			printf(" ");
		}
			
		printf("%c",c);
		}
		}
		printf("\n");		
	}}
	
	return 0;					
}
