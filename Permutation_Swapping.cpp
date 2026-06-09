#include <bits/stdc++.h>
using namespace std;
int main()
{
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int t;
  cin >> t;
  while (t--)
  {
    int n;
    cin >> n;
    vector<int> p(n); 
    for (int i = 0; i < n; ++i)
    {
      cin >> p[i];
    }
    if (n == 1)
    {
      cout << "YES" << endl;
    }
    else if (n == 2)
    {
      if (p[0] == 1 && p[1] == 2)
      {
        cout << "YES" << endl;
      }
      else
      {
        cout << "NO" << endl;
      }
    }
    else if (n == 3)
    {
      bool case1 = (p[0] == 1 && p[1] == 2 && p[2] == 3);
      bool case2 = (p[0] == 3 && p[1] == 2 && p[2] == 1);
      if (case1 || case2)
      {
        cout << "YES" << endl;
      }
      else
      {
        cout << "NO" << endl;
      }
    }
    else
    { 
      cout << "YES" << endl;
    }
  }
  // your code
  return 0;
}
