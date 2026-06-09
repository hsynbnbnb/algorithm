#include <bits/stdc++.h>
using namespace std;
int n, ans, mn = 1000, x;
bool st[2];
 
int main()
{
    cin >> n;
    for (int i = 0; i < n; i++)
    {
        cin >> x;
        ans += abs(x);
        mn = min(mn, abs(x));
        if (x < 0)
            st[0] = 1;
        else
            st[1] = 1;//设置状态变量 
    }
    if (n == 1)
    {
        cout << x;
        return 0;
    }
    if (st[0] && st[1])
        cout << ans;//因为既有正数与既有负数情况相同，不妨放在一起 
    else
        cout << ans - 2 * mn;//全是正数与全是负数 
    return 0;
}
