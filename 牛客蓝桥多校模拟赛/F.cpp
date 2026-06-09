#include<bits/stdc++.h>
using namespace std;
int n,m;
vector<int>l,r;
int k;
bool check(long long x){//合法性判断:对于这个距离 
	int i = 0, j = 0, cnt = 0;
    while(i < n && j < m){
        if(abs(l[i] - r[j]) <= x){
            cnt++;
            i++; j++;
        }else if(l[i] < r[j]){
            i++;
        }else{
            j++;
        }
    }
    return cnt >= k;
}
const int N=1e5+5;
int vis[N];
vector<int>path;
vector<int>last;
//void dfs(int index){
//	if(index==n){
//		ans=INT_MIN;
//		for(int i=0;i<path.size();i++){
//			ans=max(ans,path[i]);
//		}
//			last.push_back(ans);
//		return;
//	}
//	for(int i=0;i<m;i++){
//		if(vis[i])continue;
//		vis[i]=1;
//		path.push_back(abs(l[index]-r[i]));
//		dfs(index+1);
//		vis[i]=0;
//		path.pop_back();
//	}
//}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cin>>n>>m;
	l.resize(n);
	r.resize(m);
	for(int i=0;i<n;i++) cin>>l[i];
	for(int i=0;i<m;i++) cin>>r[i];
	sort(l.begin(),l.end());
	sort(r.begin(),r.end());
//	dfs(0);
//	for(int i=0;i<last.size();i++){
//		ansl=min(ansl,last[i]);
//	}
//	cout<<ansl;
k=min(m,n);
	int left=-1;//一定不成立 
	long long right=max(abs(l[n-1]-r[0]),abs(l[0]-r[m-1]));//一定成立 
	while(left+1<right){
		long long mid=(right-left)/2+left;
		if(check(mid)){
			right=mid;
		}else{
			left=mid;
		}
	}
	cout<<right;

	return 0;
}
