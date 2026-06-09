#include<bits/stdc++.h>
using namespace std;
int main()
{
	int n;
	cin>>n;
	map<int,int>mp;
	for(int i=0;i<n;i++){
		int x;
		cin>>x;
		mp[x]++;
	}
for (auto it = mp.begin(); it != mp.end(); ) {
    if (it->second > 1) {
        it = mp.erase(it);  // erase 返回下一个有效迭代器
    } else {
        ++it;  // 不删除时，手动移动到下一个元素
    }
}
		for(auto &p:mp){
		cout<<p.first;
		}
	
	return 0;
}
