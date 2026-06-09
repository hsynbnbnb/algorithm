#include<bits/stdc++.h>
using namespace std;
vector<vector<int>>grid;
int ans=-1;
vector<int>last;
//先求树的深度
void dfs1(int x,int step){
    ans=max(ans,step);

    for(int p:grid[x]){
            dfs1(p,step+1);
    }
}
void dfs(int x,int step){
    if(step==ans){
        last.push_back(x);
    }
    for(int p:grid[x]){
            dfs(p,step+1);
    }
}
int main(){
    int n;
    cin>>n;
    grid.resize(n+1);
    for(int i=1;i<=n;i++){
        int x;
        cin>>x;
        if(x==-1){
            x=0;
        }
        grid[x].push_back(i);
    }
    dfs1(0,0);
    dfs(0,0);
    cout<<ans<<endl;
    sort(last.begin(),last.end());
    for(int i=0;i<last.size();i++){
        if(i!=last.size()-1){
        cout<<last[i]<<" ";}
        else{
            cout<<last[i];
        }
    }
return 0;
}
//没按要求输出空格就会报错成"格式错误"
//可能的原因还有数字合法，但“含义不合法” 如输出了不存在的编号

//报错‘int’ and ‘std::vector<int>::size_type’ {aka ‘long unsigned int
// 有关计组的int和unsigned的问题 首先 i<last.size()的比较中，last.size是unsigned类型，会把i强制转化成unsigned型
// 而一般情况下不会报错，但是如果i是负数-1，由于int是在计算机里是补码表示，
// unsigned是普通二进制表示 ，-1补码全是1，在unsigned里面就会表示全为1的二进制，也就是趋近无穷大,