#include<bits/stdc++.h>
using namespace std;
vector<int>adj[10005];
vector<int>ans;
vector<int>visited;
void dfs(int root,int last){
	if(adj[root].empty()){
		ans.push_back(root);
	}
	for(auto &p:adj[root]){
		dfs(p,last);
	}
}
int main()
{
	int n;
	cin>>n;
	for(int i=0;i<n-1;i++){
		int x,y;
		cin>>x>>y;
		adj[x].push_back(y);	
}
	dfs(1,n);
	sort(ans.begin(),ans.end());
	for(int i=0;i<ans.size();i++){
		cout<<ans[i]<<endl;
	}
	return 0;
 } 
