#include<bits/stdc++.h>
using namespace std;
int main()
{
	int n,m;
	cin>>n>>m;
	long long a[55][55];
	for(int i=1;i<=n;i++){
		for(int j=1;j<=m;j++){
			cin>>a[i][j];
		
		}
	}long long ans[55][55]={0};
	for(int x1=1;x1<=n;x1++){
		for(int y1=1;y1<=m;y1++){
			for(int x2=1;x2<=n;x2++){
				for(int y2=1;y2<=m;y2++){
					if(a[x1][y1]==a[x2][y2]){
									
					long long l=(x1-x2)*(x1-x2)+(y1-y2)*(y1-y2);
					ans[x1][y1]=max(l,ans[x1][y1]);
					}//当if条件不成立时，ans的值就是0呀，还要标记数组干嘛 
						
		}}}}
		for(int i=1;i<=n;i++){
		for(int j=1;j<=m;j++){
			cout<<ans[i][j];printf(" ");
		}
		printf("\n");
	
}return 0;}
