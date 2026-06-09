#include<stdio.h>
int count=0,a[25],b[25]={0},index,i,r,n;
/*void shuchu(){
	for(i=0;i<index;i++){
		printf("%d",a[i]);
	}
}*/
void shuchu() {
    for ( i = 0; i < r; i++) {
        printf("%3d", a[i]);
    }
    printf("\n");
}
void dfs(int index){/*num加不加到底有没有关系?*/ 
	if(index==r){
/*怎么输出?*/
shuchu();	
		return;
	}
	for(i=index;i<=n;i++){
	if(b[index]==0){
		b[index]=1;
		dfs(index+1);
		b[index]=0;
	}
}}
int main()
{
	scanf("%d %d", &n, &r);
    for ( i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }dfs(0);
    printf("%d",count);
    return 0;
	
	
}

