#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int T;
    cin >> T;
    while (T--) {
        int n;
        cin >> n;
        vector<long long> a(n);
        for (int i = 0; i < n; ++i) {
            cin >> a[i];
        }
        if (n < 2) {
            cout << -1 << '\n';
            continue;
        }
        int cnt = min(n, 100);
        bool found = false;
        for (int i = 0; i < cnt; ++i) {
            for (int j = i + 1; j < cnt; ++j) {
                if (__gcd(a[i], a[j]) > 1) {
                    cout << a[i] << ' ' << a[j] << '\n';
                    found = true;
                    goto end; 
                }
            }
        }
    end:
        if (!found) {
         cout << -1 << '\n';
        }
    }
    return 0;
}