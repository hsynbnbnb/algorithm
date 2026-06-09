#include <bits/stdc++.h>
using namespace std;
//贡献法:以1为中心，只有1出现贡献就是0，只要有0出现贡献就是2
//以0为中心，只有0出现贡献就是1，只要有1出现贡献就是2
//尽可能构造多的01串
//如果a>b 010101000  a<b 101010111
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin>>t;
    while(t--){
        int a,b;
        cin>>a>>b;
        string ans="";
         if (a >= b) {
            for (int i = 0; i < b; i++) ans += "01";//直接加字符串，避免奇偶的冗余写法
            for (int i = 0; i < a - b; i++) ans += "0";
        } else {
            for (int i = 0; i < a; i++) ans += "10";
            for (int i = 0; i < b - a; i++) ans += "1";
        }
        cout<<ans<<"\n";
    }
    // your code
}
