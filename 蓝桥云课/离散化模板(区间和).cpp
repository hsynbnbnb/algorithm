//Q1: 因为x最大可以取到1e9，数组存不下
//Q2: 放x（需要加数的下标),放查询区间l和r
//Q3：如果不去重，同一个坐标会被映射到不同下标，导致同一位置的值被拆散，前缀和结果错误
//Q4：在有序的离散坐标表中，找到原坐标对应的编号，用于数组下标访问。
//Q5:因为我们要的是区间和，区间端点没有被加过，但是区间内可能被加
//Q6:B
//Q7:不能单独用离散化加前缀和，因为前缀和不支持动态更新。而区间加和区间查询交错出现属于动态问题，需要树状数组或线段树。
//Q8：解决查询范围过大，以及数组过大的问题
#include<bits/stdc++.h>
using namespace std;
vector<int>all;
vector<pair<int,int>>add,query;
int a[1000];
int s[1001]={0};
int find(int x){
    auto it=lower_bound(all.begin(),all.end(),x);
    return it-all.begin();
}
int main(){
    int n,m;
    cin>>n>>m;
    for(int i=0;i<n;i++){
        int x,y;
        cin>>x>>y;
        all.push_back(x);
        add.push_back({x,y});
    }
    for(int i=0;i<m;i++){
        int l,r;
        cin>>l>>r;
        all.push_back(l);
        all.push_back(r);
        query.push_back({l,r});
    }
    //对all数组进行离散化(存的是x,l,r，它们的数据范围很大)
    sort(all.begin(),all.end());
    all.erase(unique(all.begin(),all.end()),all.end());
    // for(int i=0;i<all.size();i++){
    //     cout<<all[i]<<" ";
    // }
    //设rank(m)为数据m在all里面的位置,即a[x]就是a[rank(m)] 
    for(auto&p:add){
        int x=find(p.first);
        a[x]+=p.second;
    }
    for(int i=0;i<all.size();i++){
        s[i+1]=s[i]+a[i];
    }
    // for(int i=0;i<all.size()+1;i++){
    //     cout<<s[i]<<" "<<endl;
    // }
    for(auto&q:query){
        int x=find(q.first);
        int y=find(q.second);
        cout<<s[y+1]-s[x]<<endl;
    }
}