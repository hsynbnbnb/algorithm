#include <bits/stdc++.h>
using namespace std;

int solve(string &s, string &t) {//逻辑复用用函数包装！！！
    int n = s.size();
    int res = 0;
    vector<array<int,2>>vc;//[x,y] y表示当前组的是1还是0  x表示当前组元素的数量
    for(int i = 0; i < n; i++){
    if(s[i] == t[i]) continue;
    if(vc.empty() || vc.back()[1] != s[i])
        vc.push_back({1, s[i]});
    else
        vc.back()[0]++;
}
    while(!vc.empty()){
        auto it=min_element(vc.begin(),vc.end());
        int mn=(*it)[0];
        res+=mn;
        vector<array<int,2>>lt;//新建一个数组以便覆盖原数组
    for(auto[x,y]:vc){
        x-=mn;
        if(!x) continue;
        if(lt.empty()||lt.back()[1]!=y) lt.push_back({x,y});
        else lt.back()[0]+=x;
        }
        vc=lt;//覆盖原数组
    }
        return res;
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int T;
    cin >> T;
    while (T--) {
        int n;
        string s;
        cin >> n >> s;
        string t1 = "", t2 = "";
        for (int i = 0; i < n; i++) {
            if (i % 2 == 0) t1 += '0', t2 += '1';
            else t1 += '1', t2 += '0';
        }
        cout << min(solve(s, t1), solve(s, t2)) << '\n';
    }
    return 0;
}