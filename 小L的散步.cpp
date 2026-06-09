#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    long long n,m,l;
    cin>>n>>m>>l;
    vector<int>x(n);
    vector<int>y(m);
    vector<long long>s(n+1);
    for(int i=0;i<n;i++) cin>>x[i];
    for(int i=0;i<m;i++) cin>>y[i];
    // //统计脚可以碰到缝隙的区间  不对
    //前缀和+二分
    // set<pair<int,int>>st;
    for(int i=0;i<n;i++) s[i+1]=s[i]+x[i];
    //起始位置
    int p=l;
    if(l>s[1]){
        cout<<"YES";
        return 0;
    }
    //往前走进行查找
    long long pos=0;
    for(int i=0;i<m;i++){
        pos+=y[i];
        auto it=upper_bound(s.begin()+1,s.end(),pos);//s第一个不二分
        if(it!=s.end()&&pos+l>*it){//越界风险
            cout<<"YES";
            return 0;
        }
    }
    cout<<"NO";
    return 0;
}
