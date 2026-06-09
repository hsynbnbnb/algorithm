#include<bits/stdc++.h>
using namespace std;
struct student{
    string name;
    int total;
    int last;
    double avg;
}s[1005];
// bool cmp(struct student x,struct  student y){
//     if (x.last != y.last)    return x.last > y.last;
//     return x.avg<y.avg;
// }
int main(){
    // int n;
    // cin>>n;
    // // unordered_map<string,vector<int>a>mp;
    //  unordered_map<string,set<int>>mp;
    // for(int i=0;i<n;i++){
    //     string s;
    //     cin>>s;
    //     int k;
    //     cin>>k;
    //     for(int j=0;j<k;j++){
    //         int b;
    //         cin>>b;
    //         mp[s].insert(b);
    //     }
    // }原思路 :直接将vector作为map的键值排序
    //改思路:直接把结构体当作vector的元素进行排序
    int n;
    cin>>n;
    vector<student>a;
    for(int i=0;i<n;i++){
        string p;
        cin>>p;
        int k;
        cin>>k;
        map<int,int>mp;
        for(int j=0;j<k;j++){
            int l;
            cin>>l;
            mp[l]++;
        }
        s[i].name=p;
        s[i].total=k;
        s[i].last=mp.size();
        s[i].avg=1.0*k/mp.size();
        a.push_back(s[i]);
    }
    sort(a.begin(),a.end(),[](const auto&x,const auto&y){
        if (x.last != y.last)    return x.last > y.last;
    return x.avg<y.avg;
    });
    for(int i=0;i<3;i++){
        int h=a.size();
        if(i<h) cout<<a[i].name;
        else cout<<"-";
        if(i!=2) cout<<" ";
    }
    return 0;
}