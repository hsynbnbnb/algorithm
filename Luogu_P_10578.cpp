// #include <bits/stdc++.h>
// using namespace std;
// string last = "123456789";
// unordered_map<string, string> mp;
// int ans = 0;
// string A(string s)
// {
//   swap(s[0], s[3]);
//   swap(s[3], s[4]);
//   swap(s[4], s[1]);
//   return s;
// }

// string B(string s)
// {
//   swap(s[1], s[4]);
//   swap(s[4], s[5]);
//   swap(s[5], s[2]);
//   return s;
// }

// string C(string s)
// {
//   swap(s[3], s[6]);
//   swap(s[6], s[7]);
//   swap(s[7], s[4]);
//   return s;
// }

// string D(string s)
// {
//   swap(s[4], s[7]);
//   swap(s[7], s[8]);
//   swap(s[8], s[5]);
//   return s;
// }

// void bfs(string start)
// {
//   queue<string> q;
//   q.push(start);
//   mp[start] = "";
//   while (!q.empty())
//   {
//     string a = q.front();
//     q.pop();
//     string m[4] = {A(a), B(a), C(a), D(a)};
//     if (a == last)
//     {
//       cout << ans << '\n';
//       return;
//     }
//     for (int i = 0; i < 4; i++)
//     {
//       if (!mp.count(m[i]))
//       {
//         mp[m[i]] = a;
//         q.push(m[i]);
//       }
//     }
//   }
// }
// int main()
// {
//   ios::sync_with_stdio(false);
//   cin.tie(nullptr);
//   int t;
//   cin >> t;
//   while (t--)
//   {
//     string start = "";
//     mp.clear();
//     ans = 0;
//     for (int i = 0; i < 9; i++)
//     {
//       char c;
//       cin >> c;
//       start += c;
//     }
//     bfs(start);
//   }
//   // your code
//   return 0;
// }
// // 1 2 3 4 5 6 7 8 9
// // 1 5 2 4 6 3 7 8 9

// //

#include <bits/stdc++.h>
using namespace std;
string last = "123456789";
unordered_map<string, int> dist;
string A(string s)
{
  swap(s[0], s[1]);
  swap(s[1], s[4]);
  swap(s[4], s[3]);
  return s;
}

string B(string s)
{
  swap(s[1], s[2]);
  swap(s[2], s[5]);
  swap(s[5], s[4]);
  return s;
}

string C(string s)
{
  swap(s[3], s[4]);
  swap(s[4], s[7]);
  swap(s[7], s[6]);
  return s;
}

string D(string s)
{
  swap(s[4], s[5]);
  swap(s[5], s[8]);
  swap(s[8], s[7]);
  return s;
}

void bfs(string start)
{
  queue<string> q;
  q.push(start);
  dist[start] = 0;
  while (!q.empty())
  {
    string a = q.front();
    q.pop();
    string m[4] = {A(a), B(a), C(a), D(a)};
    for (int i = 0; i < 4; i++)
    {
      if (!dist.count(m[i]))
      {
        dist[m[i]] = dist[a] + 1;
        q.push(m[i]);
      }
    }
  }
}
int main()
{
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int t;
  cin >> t;
  bfs(last);
  while (t--)
  {
    string start = "";
    for (int i = 0; i < 9; i++)
    {
      char c;
      cin >> c;
      start += c;
    }
    cout << dist[start] << '\n';
  }
  // your code
  return 0;
}
// 1 2 3 4 5 6 7 8 9
// 1 5 2 4 6 3 7 8 9

//