#include<bits/stdc++.h>
using namespace std;
 
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	int T;
	int n, m;
	cin>>T;
	while(T--){
		cin>>n>>m;
		int ans = n * m;
		while(n >= 2 && m >= 2)
		{
			n = n / 2;    // 除以二下取整，相当于直接将剩余没合并的正方形不纳入后续考虑
			m = m / 2;
			ans = ans - n * m * 3;  // 每次减去合并减少的正方形数量
		}
		cout<<ans<<'\n';
	}
	return 0;
}//c中向下取整函数？ 
 
