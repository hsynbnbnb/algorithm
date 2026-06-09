/*#include<bits/stdc++.h>
using namespace std;
int main()
{
	int n,m,a[1000],l;
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i];
}
	for(int j=1;j<=m;j++){
		cin>>l;
			if(l==a[j]){
				cout<<i<<" ";
				continue;
			}else{
				cout<<"-1"<<" ";
			}
		}	
	return 0;
}*/
#include<bits/stdc++.h>
using namespace std;
int n,m,a[1000005],l,x;
int find (int x){
	int l=1,r=n;
int ans=-1;//mid 的更新问题，循环内部 
	while(l<=r){ int mid=(l+r)/2;//为什么去想递归的停止条件呀，只要循环的停止条件左边指针小于等于右边就可以了呀 
	if(a[mid]<x){l=mid+1;}
	else if(a[mid]>x){r=mid-1;}
	else if(a[mid]==x){ans=mid,r=mid-1;}//不可以写成return ans，一定要循环完成才可以退出函数，所以需要在找到目标数字后，继续向左查找以确保找到第一次出现的位置。
	}return ans;		
}//不能用else :一旦 a[mid] 不等于 x 就会返回 -1
int main()
{
	cin>>n>>m;
		for(int i=1;i<=n;i++){
		cin>>a[i];
} 
for(int j=1;j<=m;j++){
		cin>>x;
		int ans=find(x);
		cout<<ans<<" ";
	}return 0;}

