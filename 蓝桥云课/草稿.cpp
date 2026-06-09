#include<bits/stdc++.h>
using namespace std;
  int n,m;
struct zha{
    int zhan;
    int ti;
}f[200005];
bool cmp(struct zha x,struct zha y){
    return x.zhan>y.zhan;
}
int main(){
    cin>>n>>m;
    vector<int>a(n);
vector<int>b(n);
vector<int>c(m);
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    for(int i=0;i<n;i++){
        cin>>b[i];
    }
    for(int i=0;i<m;i++){
        cin>>c[i];
    }
    for(int i=0;i<n;i++){
        f[i].zhan=a[i];
        f[i].ti=b[i];
    }
    sort(f,f+n,cmp);
    sort(c.begin(),c.end(),greater<int>());
    // int left=0;//r
    // int right=0;//g
    // int ans=0;
    // while(right<m&&left<n){
    //     if(f[left].zhan>c[right]&&f[left].ti>0){
    //         ans++;
    //         f[left].ti--;
    //         right++;
    //     }
    //     if(f[left].ti==0){没有考虑新队员的情况
    //         left++;
    //     }
    //     if(f[left].zhan<c[right]){
    //         right++;
    //     }
    // }
    int ans=0;
    for(int i=0;i<n;i++){
        for(int j=0;j<m&&f[i].ti>0;j++){
            if(c[j]<f[i].zhan){
                c[j]=1000000;
                ans++;
                f[i].ti--;
            }
        }
    }
    cout<<ans;
    return 0;
}