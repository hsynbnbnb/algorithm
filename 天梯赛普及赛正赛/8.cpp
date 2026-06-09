#include<bits/stdc++.h>
using namespace std;
int main(){
	int t;
	cin>>t;
	while(t--){
		int c;
		vector<int>a;
		map<tuple<int,int,int>,int>mp;
		int found=0;
		while(cin>>c){
			if(c==-1) break;
			a.push_back(c);
		}
		 tuple<int,int,int> ans;
		for(int i=2;i<a.size();i++){
			auto t=make_tuple(a[i-2],a[i-1],a[i]);
//auto t={a[i],a[i-1],a[i-2]};//初始化列表的写法,不是元组 
			if (mp.count(t)) {
                // 第二次出现
                ans = t;
                found = true;
                break;
            } else {
                mp[t] = i;
            }
		}
		if(!found) cout<<"NONE"<<'\n';
		else {
			cout<<get<0>(ans)<<" "<<get<1>(ans)<<" "<<get<2>(ans);
		}
	}
	return 0;
}
