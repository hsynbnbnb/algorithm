#include <iostream>
#include <cmath>
using namespace std;


int n, k, a[25], ans = 0;


bool judge(int num) {
    if (num < 2) return false;
    for (int i = 2; i <= sqrt(num); i++) {
        if (num % i == 0) return false;
    }
    return true;
}


void f(int flag, int num, int sum) {
    if (num == 0) {
        if (judge(sum)) ans++;
        return;
    }
    if (n - flag + 1 < num) return;
    for (int i = flag; i <= n; i++) {
        f(i + 1, num - 1, sum + a[i]);
    }
}

int main() {
  
    cin >> n >> k;
    for (int i = 1; i <= n; i++) cin >> a[i];
    
    f(1, k, 0);
   
    cout << ans;
    return 0;
}
