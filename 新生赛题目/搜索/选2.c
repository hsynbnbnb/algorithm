#include<stdio.h>
int a[105],m,n,count=0,i,j,mark[105]={0};
int sushu(int n){
	if(n<=1){
		return 0;
	}else if(n==2){
		return 1;
	}  int limit = sqrt(n)+1;
    int i;
    for (i = 2; i <= limit; i++) {
        if (n % i == 0) {
            return 0;
        }/*一旦return语句执行,for循环会终止，整个sushu函数都会停止执行*/
    }
    return 1;/*如果循环都没有结束，则返回1*/ 
}
void dfs(int sum,int index)/*为什么要设置这两个变量？*/
{if (index == m){
if(sushu(sum)){
	count++;}
	return;
}

	for ( j=index; j< n; j++){
		if(mark[j]==0){
		mark[j]=1;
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
