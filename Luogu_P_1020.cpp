#include<bits/stdc++.h>
using namespace std;
int main(){
    int x;
    vector<int>a;
    while(cin>>x){
        a.push_back(x);
    }
    int n=a.size();
    vector<int>dp;
    for(int i=n-1;i>=0;i--){
        int x=a[i];
        auto iter=upper_bound(dp.begin(),dp.end(),x);
        if(iter==dp.end()) dp.push_back(x);
        else *iter=x;
    }//最长非严格递减子序列
    //最长严格递增子序列
    vector<int>dp1;
    for(int i=0;i<n;i++){
        int x=a[i];
        auto iter=lower_bound(dp1.begin(),dp1.end(),x);
        if(iter==dp1.end()) dp1.push_back(x);
        else *iter=x;
    }
    cout<<dp.size()<<"\n";
    cout<<dp1.size()<<"\n";
    return 0;
}