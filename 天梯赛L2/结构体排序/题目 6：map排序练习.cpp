#include<bits/stdc++.h>
using namespace std;
int main()
{
	map<string, int> mp = {{"apple", 5}, {"banana", 2}, {"cherry", 5}};
	vector<pair<string,int>>a(mp.begin(),mp.end());
	sort(a.begin(),a.end(),[](const pair<string,int>&a,const pair<string,int>&b){
		 if (a.second != b.second) return a.second < b.second; // 按 value 升序
        return a.first > b.first;                             // value 相同时按 key 升序
	});
	  for (auto &p : a) {
        cout << p.first << endl;
    }
	return 0;
}
