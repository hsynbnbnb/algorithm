#include <bits/stdc++.h>
using namespace std;
  vector<long long>memo;//memo既作为标记数组又作为答案的返回值
    long long dfs(int i){
        if(i<=1){ return 1;}
        long long &res=memo[i];
        if(res!=-1){
            return res;
        }
        return res=dfs(i-1)+dfs(i-2);
        }
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
        cin>>n;
        memo.resize(n+1, -1);
       cout<<dfs(n);
    // your code
    return 0;
}
