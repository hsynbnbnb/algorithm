#include<bits/stdc++.h>
using namespace std;
int n,m;
long long ans=LLONG_MAX;
vector<long long>a;
vector<long double>s;
void dfs(long double sum,long long cnt,int i){
	if(cnt>=ans) return;
		if(fabs(sum-m)<1e-9){
		ans=min(ans,cnt);
		return ;
		}
	if(sum>=m||i==n||sum+s[i]<m) return;
	dfs(sum+a[i],cnt,i+1);
	dfs(sum+1.0*a[i]/2,cnt+1,i+1);
	dfs(sum,cnt,i+1);
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cin>>n>>m;
	a.resize(n);
	s.resize(n+1,0);
	for(int i=0;i<n;i++) cin>>a[i];
	sort(a.begin(),a.end(),greater<int>());
	  for(int i=n-1;i>=0;i--)
   {
     s[i]=s[i+1]+a[i];//当前瓜及其之后所有瓜的总质量=从1到下一个瓜的总质量+当前瓜的质量
   }
	dfs(0,0,0);
	if(ans!=LLONG_MAX)cout<<ans;
	else cout<<-1;	
	return 0;
}
