#include<stdio.h>


void dfs(int a[][10], int x, int y); 

int n,m,t,i,j,x,y,count=0;
int dx[4]={0,0,1,-1},dy[4]={1,-1,0,0};
int sx,sy,fx,fy;

int main(){
    scanf("%d %d %d",&n,&m,&t);
    scanf("%d %d %d %d",&sx,&sy,&fx,&fy);

    int a[10][10];
  
    for(i=0;i<t;i++){
        int nx,ny;
        scanf("%d %d",&nx,&ny);
        a[nx][ny]=0;
    }
    
    for(i=0;i<m;i++){
        for(j=0;j<n;j++){
            a[i][j]=1;
        }
    } 
    a[sx][sy]=0;
    a[fx][fy]=1;

    dfs(a, sx, sy);
    printf("%d",count);
    return 0;
    
}


void dfs(int a[][10], int x, int y){
    if(x==fx&&y==fy){
        count++;
        return;
    }
    int i;
    for(i=0;i<4;i++){
        if(a[x+dx[i]][y+dy[i]]==1){
            a[x+dx[i]][y+dy[i]]=0;
            dfs(a, x+dx[i], y+dy[i]);
            a[x+dx[i]][y+dy[i]]=1;
        }
    }
    
}
