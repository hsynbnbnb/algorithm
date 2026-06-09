#include<bits/stdc++.h>
using namespace std;
int main()
{
	int w,m,n;
	cin>>w>>m>>n;
	//求行宽 (先假设n比m大) 
	int row=m/w,col;
	 //求列长（找规律) 将两个点像投射一样全都搞到第一排，观察到 
	int currow=row+1;//n当前所在的行 
	if(currow%2==0){
		 col=(currow-1)*n+(w-n)*currow;
	}
	if(currow%2!=0){
		 col=(currow*2+1)*n+(w-n)*(currow-1);
	}
	int ans=row+col;
	cout<<ans<<endl;
	return 0;
}
