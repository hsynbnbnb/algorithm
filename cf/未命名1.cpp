#include <iostream>
#include <vector>

using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;
        int b[10005];
        for (int i = 0; i < n - 2; ++i) {
            cin >> b[i];
        }

        bool p=true;
        for (int i = 1; i < n - 2; ++i) {
            if (b[i] == 1 && b[i - 1] == 1) {
                p = false;
                break;
            }
        }

        if (p) {
            cout << "YES" << endl;
        } else {
            cout << "NO" << endl;
        }
    }

    return 0;
}
