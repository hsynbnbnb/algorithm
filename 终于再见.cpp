#include <bits/stdc++.h>
using namespace std;
int main() {
    int n,m;
    cin>>n>>m;
    vector<vector<int>>grid(n+1);//邻接表  下标从1开始
    vector<int>deg(n+1,0);//繁华度
    vector<int>level(n+1,0);
    vector<int>ans(n+1,-1);
    for(int i=0;i<m;i++){
        int x,y;
        cin>>x>>y;
        grid[x].push_back(y);
        grid[y].push_back(x);
        deg[x]++;
        deg[y]++;
    }
    //对繁华度进行排序+去重,这里需要用一个sorted存储排序去重后的繁华度，然后在sort里面查找当前城市的繁华度的排名
    vector<int>sorted=deg;
    sort(sorted.begin()+1,sorted.end());
    sorted.erase(unique(sorted.begin()+1,sorted.end()),sorted.end());
    //对每个城市对应的繁华度进行排序
    for(int i=1;i<=n;i++){
        level[i]=lower_bound(sorted.begin()+1,sorted.end(),deg[i])-sorted.begin();
    }
    int k=sorted.size()-1;//注意这里的k包含了下标0
    //多源bfs,外层遍历繁华度  
    for(int cur=k-1;cur>=1;cur--){
        vector<int>dist(n+1,-1);//设为-1表示当前点还不可达
        queue<int>q;
        //放入多个起点,即比当前繁华度大的城市的编号
        for(int i=1;i<=n;i++){
            if(level[i]>cur){
                dist[i]=0;
                q.push(i);
            }
        }
        while(!q.empty()){
            int u=q.front();
            q.pop();
            for(int p:grid[u]){
                if(dist[p]==-1){
                    dist[p]=dist[u]+1;
                    q.push(p);
                }
            }
        }
        //一个繁华度可能对应多个城市,因此要将所有是这个繁华度的城市进行答案更新 
        for(int i=1;i<=n;i++){
            if(level[i]==cur){
                ans[i]=dist[i];
            }
        }    
    }
    for(int i=1;i<=n;i++){
        cout<<ans[i]<<" ";
    }

    return 0;
}

//多源bfs
//对每个点 x
// 找 最近的一个“比它厉害的点”

//城市下标从1开始，不要把0放进来排序了

//去重
//不处理最高等级，因为它没有更高级城市
//第一次更新的点就是最小的，如果有其他起点bfs到这里就不用更新dist了