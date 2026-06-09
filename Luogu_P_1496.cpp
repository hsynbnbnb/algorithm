#include<bits/stdc++.h>
using namespace std;
vector<int>all;//用来存离散化后的数字
vector<pair<int,int>>site;
int a[40005]={0};
int d[40005]={0};
int find(int x){
    return lower_bound(all.begin(),all.end(),x)-all.begin();
}
int main(){
    int n;
    cin>>n;
    for(int i=0;i<n;i++){
        int x,y;
        cin>>x>>y;
         site.push_back({x,y});
        all.push_back(x);
        all.push_back(y);
    }
    sort(all.begin(),all.end());
    all.erase(unique(all.begin(),all.end()),all.end());
    for(auto&p:site){
        int x=p.first;
        int y=p.second;
        int x1=find(x);
        int y1=find(y);
        d[x1]++;
        d[y1]--;//左闭右开
    }
    a[0]=d[0];
    for(int i=1;i<all.size();i++){
        a[i]=a[i-1]+d[i];
    }
     for(int i=0;i<all.size();i++){
        cout<<a[i]<<" ";
    }
    int ans = 0;
for(int i = 1; i  < all.size(); i++){
    if(a[i-1] > 0){
        ans += all[i] - all[i-1];
    }
}
cout << ans;

    return 0;
}