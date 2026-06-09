#include<stdio.h>
int dx[4]= {-1,0,1,0};
int dy[4]={0,1,0,-1};/*x和y刚好相反*/ 
struct {
/*	int fx;
	int fy;
	int cx;
	int cy;*/
	int x;
	int y;
	int f;/*定义朝向,且初始化为0,0上，1右，2下，3左*/ 
}farm,cow;
int mark[15][15]={0};
int ans=0;
void move(){
/*if(mark[farm.fx][farm.fy]!=0){
	farm.fx+=dx[1];/*ans++;这个时间根据什么算，放在哪？
if(mark[cow.cx][cow.cy]!=0){
	cow.cx+=dx[1];/*怎么转向?*/ 
int	fx=farm.x+dx[farm.f];
int	fy=farm.y+dy[farm.f];
int	cx=cow.x+dx[cow.f];
int	cy=cow.y+dy[cow.f];
	if(mark[fx][fy]){
		farm.x=fx;
		farm.y=fy;
	}else{
		farm.f=(farm.f+1)%4;
	}
		if(mark[cx][cy]){
		cow.x=cx;
		cow.y=cy;
	}else{
		cow.f=(cow.f+1)%4;
	}
}
int main(){
/*绘制地图*/
int i,j;
char temp;
for(i=1;i<=10;i++){
	for(j=1;j<=10;j++){
		scanf("%c",&temp);/*并不需要将所给字符录入，
		只需用一个temp变量来判断当前是否有障碍，如果有则mark定为0*/ 
		if(temp=='*'){
			continue;
		}mark[i][j]=1;
	if(temp=='C'){
		cow.x=i;/*是cow[i]吗？*/ 
		cow.y=j;
		cow.f=0;/*全局或静态的结构变量会被默认为0*/ 
	}
	if(temp=='F'){
		farm.x=i;
		farm.y=j;
		farm.f=0;
	}
	}
} /*移动*/
while(farm.x!=cow.x||farm.y!=cow.y){/*德摩根律*/ 
	ans++;
	move();/*全局变量），在函数内部是可以直接访问的*/
}printf("%d",ans);
return 0;}

