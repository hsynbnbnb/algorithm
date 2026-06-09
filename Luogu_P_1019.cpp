#include<bits/stdc++.h>
using namespace std;
int visited[25];//visited数组的拓展使用
string a[25];
    int n;
int ans=INT_MIN;
void dfs(string s){
    int x=s.size();
    ans=max(ans,x);
    for(int i=0;i<n;i++){
        if(visited[i]!=2){
            for(int j=1;j<min(s.size(),a[i].size());j++){
                if(s.substr(x-j,j)==a[i].substr(0,j)){//j不可以为0，如果为0的话，会认为空字符串
                    //string t = s.substr(2); // 从索引 2 开始截取到末尾
                    //string t = s.substr(1, 3); // 从索引 1 开始，截取长度 3 (长度包括索引1在内)
                    visited[i]++;
                    dfs(s+a[i].substr(j));
                    visited[i]--;
                }
            }
        }
    }
}
int main(){
    cin>>n;
    for(int i=0;i<n;i++){
        cin>>a[i];
        visited[i]=0;
    }
    char c;
    cin>>c;
    for(int i=0;i<n;i++){
        if(a[i][0]==c){
            visited[i]++;
            dfs(a[i]);
            visited[i]--;
        }
    }
    cout<<ans;

    return 0;
}