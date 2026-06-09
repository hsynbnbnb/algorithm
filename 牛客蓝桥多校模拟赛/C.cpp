#include<bits/stdc++.h>
using namespace std;
const int N=1e6+5;
int a[N];
int b[N];
unordered_map<int,int>cnt;
unordered_map<int,int>first; // 每个数第一次出现的位置
//bool cmp(pair<int,int>&a,pair<int,int>&b){
//	if(a.second!=b.second)return a.second>b.second;
//}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int n;
	cin>>n;
	for(int i=0;i<n;i++) cin>>a[i];
	b[0]=1;
	int ans=(b[0]==a[0]);
	cnt[a[0]]++;
	int best=a[0];//维护之前所有天中最合适的天气类型 
	first[a[0]]=0;
	for(int i=1;i<n;i++){
		if(b[i-1]!=a[i-1]){
//			vector<pair<int,int>>cnt(mp.begin(),mp.end());
//			cnt.sort(cnt.begin(),cnt.end(),cmp);
		b[i]=best;
		}else{
			b[i]=b[i-1];
		}
		if(a[i]==b[i]) ans++;
		//当前天预报完成后,把当前天的天气次数加上,并更新好best为后面一天做准备 
		cnt[a[i]]++;
		if(!first.count(a[i])) first[a[i]]=i;
		if(cnt[a[i]]>cnt[best]){
			best=a[i];
		}else if(cnt[a[i]]==cnt[best]){
			if(first[a[i]]>first[best]){
				best=a[i];
			}
		}
//		cout<<"i:"<<i<<" "<<"best:"<<best<<endl;
	}
	cout<<ans;
	return 0;
	//5 
	//2 2 2 2 2  
	//4
}
