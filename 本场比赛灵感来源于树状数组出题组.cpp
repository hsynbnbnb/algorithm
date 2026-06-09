#include <bits/stdc++.h>
using namespace std;
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin >> n;
    vector<int> a(n);
    for (int i = 0; i < n; i++)
        cin >> a[i];
    vector<int> b = a; 
    sort(b.begin(), b.end());
    int need = ceil(0.8 * (n - 1));  
    long long ans = 0;
    for (int i = 0; i < n; i++) {
        int cnt = upper_bound(b.begin(), b.end(), a[i]) - b.begin();
        if (cnt - 1 >= need) {
            ans += a[i];
        }
    }
    cout << ans << "\n";
}
