#include<bits/stdc++.h>
using namespace std;
int main()
{
	int n;
	cin>>n;
	while(n--){
		long long x,y,a,b,c,d;
		cin>>x>>y>>a>>b>>c>>d;
//		int ans=INT_MAX;
		long long ans=1e18;
		 if (x == y) {
            cout << 0 << endl;
            continue;
        }
		if((((x&a)|b)==y)||(((x|b)&a)==y)){
			ans=min(ans,c+d);
		}
		if((x&a)==y){
			ans=min(ans,c);//min里面不能一个是int 一个是long long 
		}
		if((x|b)==y){//==优先于& | 
			ans=min(ans,d);
		}
	
	 if (ans == 1e18) {
            cout << -1 << endl;
        } else {
            cout << ans << endl;
        }
	}
	return 0;
}
