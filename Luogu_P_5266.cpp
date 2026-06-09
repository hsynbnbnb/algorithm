#include <bits/stdc++.h>
using namespace std;
unordered_map<string, int> mp;
int main()
{
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int n;
  cin >> n;
  for (int i = 0; i < n; i++)
  {
    int op;
    string s;
    cin >> op;
    if (op == 1)
    {
      int l;
      cin >> s >> l;
      mp[s] = l;
      cout << "OK" << '\n';
    }
    else if (op == 2)
    {
      cin >> s;
      auto it1 = mp.find(s);
      if (it1 == mp.end())
      {
        cout << "Not found" << '\n';
      }
      else
      {
        cout << mp[s] << '\n';
      }
    }
    else if (op == 3)
    {
      cin >> s;
      auto it = mp.find(s);
      if (it == mp.end())
      {
        cout << "Not found" << '\n';
      }
      else
      {
        mp.erase(s);
        cout << "Deleted successfully" << '\n';
      }
    }
    else
    {
      cout << mp.size() << '\n';
    }
  }
  // your code
  return 0;
}
