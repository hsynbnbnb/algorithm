/*#include<stdio.h>
int main()
{
    int t,n,a[10][10],i,j,temp;
    scanf("%d",&t);
     while (t--) {int temp=0;
        scanf("%d", &n);
        for(i=0;i<n;i++){
            for(j=0;j<n;j++){
                scanf("%d",&a[i][j]);
            }
        }
    for(i=1;i<n;i++){
            for(j=0;j<i;j++)
                {
                    if(a[i][j]!=0){    
                    temp=1;
                    break;
                }}if (temp == 1) {
                break;
				}
                  
                    
                } 
    if(temp==0){
        printf("YES\n");
    }
    if(temp==1){
        printf("NO\n");
    }}
    return 0;
}*/
#include<stdio.h>
int main()
{
    int t,n,a[10][10],i,j,temp;
    scanf("%d",&t);
    while(scanf("%d",&n)!=EOF){temp=0;
        for(i=0;i<n;i++){
            for(j=0;j<n;j++){
                scanf("%d",&a[i][j]);
            }
        }
    for(i=1;i<n;i++){/*i从第二行开始，第一行可以省去*/ 
            for(j=0;j<i;j++){/*把while删掉，将j<n改为j<i*/ 
                 /*应该是遍历主对角线下方（即 i > j 条件判断处应该是 if 语句而不是 while 语句，并且应该是 i > j 这个正确条件）的所有元素，看是否都为 0。*/
                    if(a[i][j]!=0){  /*不是==0，你自己画个venn图把逻辑捋一下*/  
                    temp=1;
					break;}/*结束内层循环 */
                
    }
	if (temp == 1) {
                break;}}/*结束外层循环*/ 
    
    
    if(temp==0){
        printf("YES\n");
    }
    if(temp==1){
        printf("NO\n");
    }}
    return 0;
}
