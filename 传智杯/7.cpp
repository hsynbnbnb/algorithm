#include <bits/stdc++.h>
using namespace std;

int main() {
    string s;
    cin >> s;
    int n = s.size();

    int last_r = -1, last_e = -1, last_d = -1;
    long long ans = 0;

    for(int i = 0; i < n; i++){
        if(s[i] == 'r') last_r = i;
        if(s[i] == 'e') last_e = i;
        if(s[i] == 'd') last_d = i;

        int left = last_d + 1;
        int right = min(last_r, last_e);

        if(left <= right) {
            ans += (right - left + 1); // 以 i 为右端点的合法子串数量
        }
    }

    cout << ans << endl;
    return 0;
}
