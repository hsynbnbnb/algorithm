// #include <bits/stdc++.h>
// using namespace std;
// int main() {
//     ios::sync_with_stdio(false);
//     cin.tie(nullptr);
//     int n;
//     cin>>n;
//     map<double,int>mp;
//     for(int i=0;i<n;i++){
//     	int x;
//     	cin>>x;
//     	double a=1.0*x/1,b=1.0*x/5,c=1.0*x/2;
//     	mp[a]++;
//     	mp[b]++;
//     	mp[c]++;
// 	}
// 	vector<int>ans;
// 	for(auto &p:mp){
// 		if(p.second>=3){
// 			ans.push_back(p.first);
// 		}
// 	}
// 	for(int i=ans.size()-1;i>=0;i--){
// 		if(i!=0){
// 			cout<<ans[i]<<" ";
// 		}else{
// 			cout<<ans[i];
// 		}
		
// 	}
//     // your code
//     return 0;
// }

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    multiset<int> ms;
    for(int i = 0; i < n; i++){
        int x; 
        cin >> x;
        ms.insert(x);
    }

    vector<int> original;

    while(!ms.empty()){
        int x = *ms.rbegin(); // 取最大值
        // 尝试找到原始数字
        int val;
        if(x % 5 == 0 && ms.count(x/5) && ms.count(2*x/5) && ms.count(x/5)) {
            val = x/5;
        } else if(x % 2 == 0) {
            val = x/2;
        } else {
            val = x;
        }
        original.push_back(val);
        // 删除对应的三个倍数
        ms.erase(ms.find(val));
        ms.erase(ms.find(2*val));
        ms.erase(ms.find(5*val));
    }

    sort(original.rbegin(), original.rend());
    for(int i = 0; i < original.size(); i++){
        if(i) cout << " ";
        cout << original[i];
    }
    cout << "\n";

    return 0;
}