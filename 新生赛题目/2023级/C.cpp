#include <bits/stdc++.h>
using namespace std;
char op;
char str[200005], ans[200005];  // str为原字符串，ans为目的字符串
 
int main()
{
    cin >> op >> str;
    int cnt = 0;  //记录连续的1的数量
    for (int i = 0, j = 0; i <= strlen(str); i++)
    {
        ans[j++] = str[i];
        if (str[i] == '1')
        {
            cnt++;
            if (cnt == 5)
            {
                if (op == 'S')
                    ans[j++] = '0';
                else
                    i++;
                cnt=0;
            }
        }
        else
            cnt = 0;
    }
    cout << ans;
    return 0;
}0
