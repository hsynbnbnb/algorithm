#include <bits/stdc++.h>
using namespace std;
int main() {
    int n;
    cin >> n;
    int m = 1 << n;  
    for (int i = 0; i < m; i++) {
        cout << (i ^ (i >> 1)) << " ";
    }
}
    // your code
