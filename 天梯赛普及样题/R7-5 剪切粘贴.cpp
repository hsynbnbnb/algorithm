#include <bits/stdc++.h>
using namespace std;
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
	string a;
	cin>>a;
	a='0'+a;//������ 
	int n;
	cin>>n;
	while(n--){
		int x,y;
		string c,d;
		cin>>x>>y>>c>>d;
		string zt;
		zt=a.substr(x,y-x+1);
		a.erase(x,y-x+1);
//		cout<<zt<<endl;
//		cout<<i<<" "<<j<<endl;
       int pos = -1;
        for (int i = 1; i + c.size() + d.size() <= a.size(); i++) {
            if (a.substr(i, c.size()) == c &&
                a.substr(i + c.size(), d.size()) == d) {
                pos = i + c.size();  // 插在 c 和 d 之间
                break;
            }
        }
//terminate called after throwing an instance of 'std::out_of_range' 因为你把 -1 当成位置传给了 string::insert / replace
        // 粘贴
        if (pos == -1) {
            a += zt;          // 找不到 → 插到末尾，特殊处理
        } else {
            a.insert(pos, zt);
        }
    }
	a.erase(0,1);
	cout<<a;
    return 0;
}
//abcdefg
//1
//3 5 bf g

