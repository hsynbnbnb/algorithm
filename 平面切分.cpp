#include<bits/stdc++.h>
using namespace std;
set<pair<double,double>>pm;
int check(int A,int B){
    set<pair<double,double>>jd;//交点
    for(auto it=pm.begin();it!=pm.end();it++){
        double x=it->first;
        double y=it->second;
        if(x!=A){
            double x1=(B-y)/(A-x);
            double y1=A*x1+B;
            jd.insert({x1,y1});
        }
    }
    return jd.size();
}
int main(){
    int n;
    cin>>n;
    int ans=1;
    for(int i=0;i<n;i++){
        double a,b;
        cin>>a>>b;
        if(pm.count({a,b})) continue;
        pm.insert({a,b});
        ans++;
        ans+=check(a,b);
    }
    cout<<ans;
}
//思路来源:https://www.acwing.com/solution/content/94085/