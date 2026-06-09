//#include<bits/stdc++.h>
//using namespace std;
//vector<vector<int>>grid;
//const int N=1e5+5;
//int dist[N];
//vector<int>s;
//int ans;
//long long mx=-5;
//void bfs(int root,int end){//bfs找最短路长度 
//	queue<int>q;
//	q.push(root);
//	dist[root]=0;
//	while(!q.empty()){
//		int h=q.front();
//		q.pop();
//		if(h==end){
//			ans=dist[end];
//			break;
//		}
//		for(int p:grid[h]){
//			if(dist[p]==-1){
//				dist[p]=dist[h]+1;
//				q.push(p);
//			}
//		}
//	}
//}
//void dfs(int root,int end,int step){
//	if(step>ans) return;
//	if(step==ans&&root==end){
//		mx=max(mx,s.size());
//		return ;
//	}
//	for(int p:grid[root]){
//		dfs(p,end,step+1);
//	}
//	
//}
//
//int main(){
//	ios::sync_with_stdio(false);
//	cin.tie(nullptr);
//	int n,q;
//	cin>>n>>q;
//	vector<int>a(n+1);
//	for(int i=1;i<=n;i++) cin>>a[i];
//	grid.resize(n + 1);
//	for(int i=0;i<n;i++){
//		int x,y;
//		cin>>x>>y;
//		grid[x].push_back(y);
//		grid[y].push_back(x);//又忘记了草!!,要想题目查询可以是 a b，也可以是b a 
//	}
//	while(q--){
//		int x,y;
//		cin>>x>>y;
//		memset(dist,-1,sizeof(dist));
//		ans=0;
//		bfs(x,y);
//		dfs(x,y,0);
//		
//	}
//	return 0;
//}
#include<bits/stdc++.h>
using namespace std;

vector<vector<int>> grid;
vector<int> a;
vector<int> path;
bool vis[100005];
int ans;

bool dfs(int u,int target){
    vis[u]=true;
    path.push_back(u);

    if(u==target) return true;

    for(int v:grid[u]){
        if(!vis[v]){
            if(dfs(v,target)) return true;
        }
    }

    path.pop_back();
    return false;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n,q;
    cin>>n>>q;

    a.resize(n+1);
    for(int i=1;i<=n;i++) cin>>a[i];

    grid.resize(n+1);

    for(int i=1;i<=n-1;i++){
        int x,y;
        cin>>x>>y;
        grid[x].push_back(y);
        grid[y].push_back(x);
    }

    while(q--){
        int s,t;
        cin>>s>>t;

        memset(vis,false,sizeof(vis));
        path.clear();

        dfs(s,t);

        set<int> st;
        for(int x:path){
            st.insert(a[x]);
        }

        cout<<st.size()<<"\n";
    }

    return 0;
}
