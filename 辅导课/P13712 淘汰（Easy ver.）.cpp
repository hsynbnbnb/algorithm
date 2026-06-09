#include<bits/stdc++.h>
using namespace std;
int main()
{
	int n;
	cin>>n;
	while(n--){
		int x,y,a,b,c,d;
		cin>>x>>y>>a>>b>>c>>d;
		int ans=0;
		while(x!=y){
			if(x>y){
				x&=a;
				ans+=c;
			}
			else if(x<y){
				x|=b;
				ans+=d;
			}
		}//如果做不到怎么输出-1? 
		cout<<ans<<endl;
	}
	return 0;
}
