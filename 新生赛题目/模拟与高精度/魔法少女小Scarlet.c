#include<stdio.h>
int main()
{
	int a[505][505],temp[505][505];
	int i,j,n,m,k,jishu=1;
	
	scanf("%d %d",&n,&m);
	for(i=1;i<=n;i++){
		for(j=1;j<=n;j++){
			a[i][j]=jishu++;
		}
	}
	for( k=1;k<=m;k++) {/*这里不要再次使用i作为循环变量了，因为这个循环体内又使用了i*/ 
		int x,y,r,z;
		scanf("%d %d %d %d",&x,&y,&r,&z);
	/*何必再放一个数组呢，直接scanf对每一层循环进行一次矩阵变换就可以了*/ 
	if(z==0){
		for(i=x-r;i<=x+r;i++){/*i是没有旋转前的a数组里面的坐标*/ 
		for(j=y-r;j<=y+r;j++){
			/*temp[i+j-y][x-i+j]=a[i][j];*/
			temp[i][j]=a[i+j-y][x-i+j];}}
				for(i=x-r;i<=x+r;i++){/*i是没有旋转前的a数组里面的坐标*/ 
		for(j=y-r;j<=y+r;j++){
			/*a[i][j]=temp[i+j-y][x-i+j];*/
            a[i][j]=temp[i][j];
		}}}/*分成两个循环 先这样直接赋值可能会出现未初始化就读取 temp 数组元素的情况（
		在第一次赋值给 temp 时，其对应位置可能还没有被合理赋值过*/
	 else if(z==1){
		for(i=x-r;i<=x+r;i++){/*i是没有旋转前的a数组里面的坐标*/ 
		for(j=y-r;j<=y+r;j++){
			temp[i][j]=a[i-j+y][i+j-x];}}
			
				for(i=x-r;i<=x+r;i++){/*i是没有旋转前的a数组里面的坐标*/ 
		for(j=y-r;j<=y+r;j++){
			a[i][j]=temp[i-j+y][i+j-x];
		}
	}}}
		for(i=1;i<=n;i++){
		for(j=1;j<=n;j++){
			printf("%d ",a[i][j]);
		
		}
		printf("\n");
}return 0;}
