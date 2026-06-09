/*#include<bits/stdc++.h>
using namespace std;
int r,c,ma=-1,ax,ay,ans=-1;	
int a[105][105],mark[105][105]={0},dx[4]={0,0,1,-1},dy[4]={1,-1,0,0};//方向又不记得了 
void dfs(int sx,int sy,int count){
	if(sx==ax&&sy==ay){
		ans=max(ans,count);
		return ;
	}
	for(int i=0;i<4;i++){
		if(mark[sx][sy]==0&&a[sx+dx[i]][sy+dy[i]]<a[sx][sy]){
			mark[sx][sy]=1;
			dfs(sx+dx[i],sy+dy[i],count+1);
			mark[sx][sy]=0;
		}
	}	
} 
int main()
{
	cin>>r>>c;

	for(int i=1;i<=r;i++){
		for(int j=1;j<=c;j++){
			cin>>a[i][j];
			if(a[i][j]>ma){
				ma=a[i][j];
				ax=i;
				ay=j;
			}
		}
	}
	
	
	dfs(1,1,0);
	cout<<ans;
	return 0;
}
//最长滑坡不一定从 (1, 1) 开始
// 最长滑坡不一定终止于高度最大的点
//重复计算问题严重 用简单的 DFS 会存在大量的重复计算 应该从二维数组中的每一个点出发进行 DFS 搜索，同时使用记忆化搜索*/
#include<bits/stdc++.h>
using namespace std;

const int MAXN = 105;
int r, c;
int a[MAXN][MAXN];
int memo[MAXN][MAXN];  // 用于记忆化搜索，储存每个点的最大长度路径的值	 
int dx[4] = {0, 0, 1, -1};
int dy[4] = {1, -1, 0, 0};

// 深度优先搜索函数，使用记忆化搜索
int dfs(int x, int y) {
    if (memo[x][y] != 0) return memo[x][y];  // 如果已经计算过，直接返回结果
    int maxLen = 1;  // 初始长度为 1,自己本身也算一个长度 
    for (int i = 0; i < 4; i++) {
        int nx = x + dx[i];
        int ny = y + dy[i];
        // 检查边界条件和高度条件
        if (nx >= 1 && nx <= r && ny >= 1 && ny <= c && a[nx][ny] < a[x][y]) {//如果下一个点比这个点高，就不对下一个点进行搜索 
            maxLen = max(maxLen, dfs(nx, ny) + 1);
        }
    }
    memo[x][y] = maxLen;  // 记录结果
    return maxLen;
}

int main() {
    cin >> r >> c;
    for (int i = 1; i <= r; i++) {
        for (int j = 1; j <= c; j++) {
            cin >> a[i][j];
        }
    }

    int ans = 0;
    // 从所有点开始搜索
    for (int i = 1; i <= r; i++) {
        for (int j = 1; j <= c; j++) {
            ans = max(ans, dfs(i, j));
        }
    }

    cout << ans << endl;
    return 0;
}
//边界条件和如果已经计算过的条件作为递归结束的条件
//很像dp，就是先从小问题开始储存各个背包装小物件的值，然后通过递推 推出装大物件的值    这个地方也是先算出各个点的最大路径长，之后递推其他点就可以直接利用这些点的memo值 

/*与普通dfs的区别：1.dfs设置为int型，不是对一个起点做dfs(void)，而是对整个点做dfs(int)*/ 









