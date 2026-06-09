#include<bits/stdc++.h>
using namespace std;
vector<vector<int>>grid;
int sz[200005];
int ans;
int n;
void dfs(int x,int fa){
    sz[x]=1;
    for(int p:grid[x]){
        if(p==fa) continue;//无向邻接表的dfs要注意有parent，不然会无限递归
        dfs(p,x);
        sz[x]+=sz[p];
    }
}
void check(int x,int fa){
    int flag=1;
    //判断子树
    for(int y:grid[x]){
        if(y==fa) continue;
        if(sz[y]%2==0) flag=0;
        check(y,x);
    }
    //判断父树 注意- 与%的优先级
    if(fa!=0&&(n-sz[x])%2==0) flag=0;
    if(flag) ans++;
}
int main(){
    int t;
    cin>>t;
    while(t--){
        cin>>n;
        if(n==1){
            cout<<1<<endl;
            continue;
        }
        // grid.assign(n,0);错误1
        //错误2  把clear 和resize写反 clear() 会把整个 vector 清空，前面 resize 白做了
        // grid.clear();
        // grid.resize(n+1);
        grid.assign(n+1, {});
        memset(sz,0,sizeof(sz));
        ans=0;
        for(int i=1;i<=n-1;i++){
            int x,y;
            cin>>x>>y;
            grid[x].push_back(y);
            grid[y].push_back(x);
        }
        dfs(1,0);
        check(1,0);
        cout<<ans<<endl;   
    }
    return 0;
}
//题目本质:一颗无根树去掉任意一个节点后，其余相连各部分节点数量均为奇数，求符合条件的节点数量。
//本题目已经明确这是个树结构了:无环 ,用父子关系的角度去看(而不是以普通的图去看）,边数 = 点数 − 1（祖传公式）->
    //     1
    //    / \
    //   2   3
    //  / \   \
    // 4   5   6
    //            \
    //             7 
    // sz[u]:节点u为根的根节点以及子节点的数量 图中sz[2]=3  sz[1]=7  sz[3]=3 sz[4]=1;
    // 假如删掉节点u  其余相连各部分就是u的每个子树的(sz[u.child])与u父亲的n-sz[u]或者n-1-sum(sz[u]); 
    // 基于此 我们只需要一次dfs计算出sz      ,接着dfs一个u一个last  邻接表构成的树中表示当前节点的父亲节点
