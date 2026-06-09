#include<bits/stdc++.h>
using namespace std;
vector<int>adj[10005];
vector<int>visited;
vector<int>ans;
set<int>ult;//set去重的同时还可以自动排序 
//题目说的root不是叶子节点，不要混淆概念 
//循环外设置visited为1，而不是循环内设置 
int mx=0;
void dfs(int root){
	visited[root]=1;
	for(auto &p:adj[root]){
		if(!visited[p]){//这里又漏了 
			dfs(p);
		}
	}
}
//与树的递归不同，树一般就是向下递归,这里是图，是可以向四周递归的 ,depth不是树的深度，而是当前点与起点的距离 
void dfs2(int root,int depth){
	if(visited[root]==1){
		return ;//防止重复遍历 
	}
	visited[root]=1;
	if(depth>mx){
		mx=depth;
		ans.clear();//这一步很妙，动态处理，防止dfs结束后所有距离堆积导致难以取出最大值 
		ans.push_back(root);
	}else if(depth==mx){
		ans.push_back(root);
	}
	for(auto&p:adj[root]){
		dfs2(p,depth+1);
	}
}
int main()
{
	int n;
	cin>>n;
	int cnt=0;//记录components数量 
	visited=vector<int>(n+1,0);//都还没有被访问 
	for(int i=0;i<n-1;i++){
		int x,y;
		cin>>x>>y;
		adj[x].push_back(y);
		adj[y].push_back(x);}
		//无向图适用于邻接矩阵和邻接表，邻接矩阵和邻接表不决定有向还是无向
	//注意是对所有点进行dfs，而不是仅仅从1开始
	for(int i=1;i<=n;i++){//1-n注意范围->visited初始化问题 
		if(!visited[i]){
			dfs(i);
			cnt++;
		}
	}
	if(cnt==1){
		visited=vector<int>(n+1,0);
		dfs2(1,0);//随便找一个点，找到离这个点最远的点（可能有多个）
		for(int each:ans){
			ult.insert(each);
		}
		visited=vector<int>(n+1,0);
		mx=0;
		int a=ans[0];
		ans.clear();
		dfs2(a,0);
		for(int each:ans){
			ult.insert(each);
		}
		for (int x : ult) {
    	cout << x << endl;
		}

	} else{
		cout<<"Error: "<<cnt<<" components"; 
	}
	return 0;
}


