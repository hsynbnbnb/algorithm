#include<stdio.h>
int a[105],m,n,count=0,i,j,mark[105]={0};
void dfs(int sum,int index)/*为什么要设置这两个变量？*/
{
	/*容易漏掉或者不会写这种情况*/
	if(sum>m)
		return ;
	
	if(sum==m){/*刚好把钱花完，所以只能等于*/ 
		count++;
		return;
	}/*这里不要写else*/ 
	/*for ( j= 0; j< n; j++) {*/
	for ( j=index; j< n; j++){
		if(mark[j]==0){
		mark[j]=1;
	/*dfs(index+1,sum+a[j]);*/
	dfs(sum+a[j],j);
	mark[j]=0;	}}	/*怎么标记？使用标记数组*/ 
 }
int main()
{
	scanf("%d %d", &n, &m);
    for ( i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }dfs(0,0);
    printf("%d",count);
    return 0;
}
