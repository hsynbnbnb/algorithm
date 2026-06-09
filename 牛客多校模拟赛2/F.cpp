#include <bits/stdc++.h>
using namespace std;

int n, m;
vector<long long> a;
vector<long long> pre;
long long ans = 0;
long long get_xor(int l, int r)
{
    return pre[r] ^ pre[l - 1];
}
void dfs(int start, int k, long long cur_and)
{
//	cout<<"start:"<<start<<"k:"<<k<<"cur_and:"<<cur_and<<endl;
    if(k==m&&start==n+1){
    	ans=max(ans,cur_and);
    	return;
	}
    for(int i=start;i<=n;i++){
	if(k==0){
		dfs(i+1,k+1,get_xor(start,i));
	}else{
		dfs(i+1,k+1,cur_and&get_xor(start,i));	
	}
	}
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin >> n >> m;
    a.resize(n + 1);
    pre.resize(n + 1);
    for (int i = 1; i <= n; i++)
    {
        cin >> a[i];
        pre[i] = pre[i - 1] ^ a[i]; 
    }
    dfs(1, 0, 0);
    cout << ans << endl;
    return 0;
}
