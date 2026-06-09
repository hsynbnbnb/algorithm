#include<stdio.h>
int main()
{
	int mark[5][16],c[5][16]={0};
	int dy[5]={-2,-1,1,2,0};//草x和y写反了 
	int dx[3]={-1,1,0};//怎么样定义方向数组使得遍历的时候不会重复呢？并没有重复呀！！ 我只要让中心点遍历周围的点没超过范围即可呀 
	int n;
	scanf("%d",&n);
	while(n--){
/*	for(int i=1;i<=4;i++){
		for(int j=1;j<=7;j++){
			scanf("%d",&mark[i][j]);
		}}*/
		for(int i=0;i<4;i++){
		for(int j=i%2;j<14;j+=2){
		scanf("%d",&mark[i][j]);}}
		//录入mark 
		
		
		for(int i=0;i<4;i++){
		for(int j=i%2;j<14;j+=2){
			if(mark[i][j]==0){
				c[i][j]=0;
			}if(mark[i][j]==1||mark[i][j]==2){
				c[i][j]=100;
		}}}//初始化战力值 
	for(int i=0;i<4;i++){
		for(int j=i%2;j<14;j+=2){
			if(mark[i][j]==0){
				continue;}
			if(mark[i][j]==2||mark[i][j]==1){//1他自己并不会算进去，而你遍历的时候把自己算进去了 
			for(int l=0;l<5;l++){
				for(int k=0;k<3;k++){
				if((mark[i+dx[k]][j+dy[l]]==1)&&(i+dx[k]>=0&&i+dx[k]<8&&j+dy[l]>=0&&j+dy[l]<14)){//要做越界处理 注意左右上下要考虑全 
					c[i][j]+=25;
				/*	break;*不可用break因为同一列上会有两个棋子的情况，你break的话就会跳过其中一个棋子*/
				}
			}
			}
			}
		}
}
for(int i=0;i<4;i++){
		for(int j=i%2;j<14;j+=2){
			printf("%d ",c[i][j]);}printf("\n");
			}}
			return 0;}
/*
1               
0 0 0 2 2 0 0                 
0 0 2 1 2 0 0
0 0 0 2 2 0 0
0 0 0 0 0 0 0 
 
1 2 0 0 0 2 1
2 0 0 0 0 2 2
0 0 0 0 0 0 0
0 0 0 0 0 0 0

0 0 0 1 0 0 0
0 0 1 1 0 0 0
0 0 1 2 1 0 0
0 0 1 1 0 0 0

1 1 1 1 1 1 1
1 1 1 1 1 1 1
0 0 0 0 0 0 0
0 0 0 0 0 0 0*/
