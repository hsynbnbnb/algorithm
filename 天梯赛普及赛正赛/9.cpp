#include<bits/stdc++.h>
using namespace std;
const int N=1e4+5;
int fa[N];
int find(int x){
	if(x==fa[x]) return x;
	else  return  fa[x]=find(fa[x]);
}
void join(int x1,int x2){
	int a=find(x1);
	int b=find(x2);
	if(a!=b) fa[a]=b;
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	   int n,m;
    cin>>n>>m;

    for(int i=1;i<=m;i++) fa[i]=i;

    for(int i=0;i<n;i++){
        int k;
        cin>>k;
        vector<int> a(k);
        for(int j=0;j<k;j++) cin>>a[j];

        for(int j=1;j<k;j++){
            join(a[0],a[j]); // 全连通
        }
    }

    // 每个连通块选最小值
    unordered_map<int,int> mp;

    for(int i=1;i<=m;i++){
        int f = find(i);
        if(!mp.count(f)) mp[f]=i;
        else mp[f]=min(mp[f],i);
    }

    vector<int> ans;
    for(auto &p:mp){
        ans.push_back(p.second);
    }

    sort(ans.begin(),ans.end());

    for(int i=0;i<ans.size();i++){
        if(i) cout<<" ";
        cout<<ans[i];
    }
    cout<<"\n";

    return 0;
}
