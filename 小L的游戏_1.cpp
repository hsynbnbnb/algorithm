#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin>>t;
    while(t--){
        int m,n;
        long long z;
        cin>>m>>n>>z;
         long long   x = z / (m + n) * (m + n);
    if (x == z) {
        cout << 1;
    } else {
        if (x + m >= z)
            cout << 0;
        else
            cout << 1;
    }
    }
    // your code
    return 0;
}
