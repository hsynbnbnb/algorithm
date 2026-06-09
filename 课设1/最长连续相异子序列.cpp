#include<bits/stdc++.h>
using namespace std;
int main()
{int n;
int use[100005];
	while(scanf("%d",&n)!=EOF){
		int cnt=0,ans=-1;
	int t[100005];
	for(int i=1;i<=n;i++){
		cin>>t[i];
	}memset(use,0,sizeof(use));//sizeof(use)
	for(int i=1;i<=n;i++){
		if(!use[t[i]]){//模型：判断某个数有没有出现多次 
			use[t[i]]=i;//构造use数组记录下标，来研究第一次出现的数和下一次出现数的距离（角标）关系 
			cnt++;
		}else{
			ans=max(max(ans,cnt),i-use[t[i]]);
			cnt=i-use[t[i]];
			use[t[i]]=i;//更新cnt 
			//12345345  5
			//1111111 6
			//123123456  6
		}
	}
	cout<<max(ans,cnt)<<endl;
	}
	return 0;
}
