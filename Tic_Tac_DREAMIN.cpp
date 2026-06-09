#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    double xa, ya, xb, yb;
    cin >> xa >> ya >> xb >> yb;
    double C = xa * yb - xb * ya; // 叉积
    double D = ya - yb;             
    if (fabs(D) < 1e-9) {
        if (fabs(fabs(C) - 4.0) < 1e-9) {
            cout << "0\n";
        } else {
            cout << "no answer\n";
        }
        return 0;
    }
    double x1 = (4.0 - C) / D;
    double x2 = (-4.0 - C) / D;
    cout << fixed << setprecision(10) << x1 << "\n";
    return 0;
}