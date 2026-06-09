#include<bits/stdc++.h>
using namespace std;
//vector<int>adj;
vector<vector<int>>adj;
vector<int>ren;	
vector<int>visited; 
int n,m,c1,c2;
int cnt=0;//cnt为道路数量 
int mndepth=INT_MAX;//mndepth为更新道路长度的变量 
int mn=INT_MIN;//mn为人数 
void dfs(int root,int depth,int mass){
	 visited[root] = 1;
//	cout<<root<<endl;便于调试 
//cout<<root<<endl;
// if (root == c2) {
//        if (mn > depth) mn = depth;
//        if (mass > cnt) cnt = mass;//找到一条道路后再更新，比一边遍历一边更新要好 
//         visited[root] = 0; // 回溯前解除标记
//        return;
//    }
if (root == c2) {
    if (depth < mndepth) {
        mndepth= depth;
        cnt=1;//如果有最小的路，就记录当前mn，并设置cnt=1 
        mn=mass;
    } else if (depth == mndepth) {//容易忽略这里->当分支路与之前符合条件路的长度相同时 
     	cnt++;
     	mn=max(mn,mass);
    }
//    if(mass>mn){
//    	mn=mass;
//	}
    visited[root] = 0;
    return;
}
//写法1 
//	for(int i=0;i<n;i++){
//		if(adj[root][i]!=0&&!visited[i]){
//			dfs(i,depth+adj[root][i],mass+ren[i]);
////		visited[root]=0;错误的回溯位置  ,不然会死循环 
//		}
//	}visited[root]=0;//当前节点的所有子路线访问完之后再回溯将其标记为0 
//}

//写法2,
  for (int i = 0; i < n; i++) {
        if (adj[root][i] != 0 && !visited[i]) {
            visited[i] = 1;  // 标记为已访问
            dfs(i, depth + adj[root][i], mass + ren[i]);
            visited[i] = 0;  // 回溯，撤销访问标记
        }
    }visited[root]=0;
}

//这里的visited回溯不要和回溯章节里的模板那个回溯弄混了,(导致我习惯认为回溯就该放在dfs后面) 
int main()
{
	cin>>n>>m>>c1>>c2;
	for(int i=0;i<n;i++){
		int x;
		cin>>x;
		ren.push_back(x);
	}
	adj=vector<vector<int>>(n,vector<int>(n,0));
	visited=vector<int>(n,0);
	for(int i=0;i<m;i++){
		int x,y,z;
		cin>>x>>y>>z;
//		adj[x].push_back(y);
//		adj[y].push_back(x);
		adj[x][y]=z;
		adj[y][x]=z;//明显是无向图，不是有向图，一条路可以正着走也可以反着走 
	}
	dfs(c1,0,ren[c1]);
	
    cout << cnt << " " << mn << endl;
	return 0;
}
//区分网格图里dfs的visited作用和图论里dfs的visited作用 

//坚持写法1，因为写法2会忽视掉首节点
//void dfs(int node) {
//    visited[node] = 1;       // 进入前标记
//    // ...处理逻辑...
//
//    for (auto neighbor : adj[node]) {
//        if (!visited[neighbor]) {
//            dfs(neighbor);
//        }
//    }
//
//    visited[node] = 0;       // 离开时回溯
//}
 
