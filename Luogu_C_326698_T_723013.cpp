// #include <bits/stdc++.h>
// using namespace std;
// const int mod = 223999;
// bool pd(long long x)
// {
//   long double h = sqrt(x);
//   if (h - (int)h == 0)
//     return true;
//   return false;
// }
// int main()
// {
//   ios::sync_with_stdio(false);
//   cin.tie(nullptr);
//   long long i = 0;
//   int cnt = 0;
//   while (1)
//   {
//     i = (i + 1) % mod;
//     long long a = 1LL * 2 * i + 1;
//     long long b = 1LL * 3 * i + 9;
//     if (pd(a) && pd(b))
//     {
//       cnt++;
//       // cout << "a:" << a << " " << "b:" << b << endl;
//     }

//     if (cnt == 114514)
//     {
//       cout << i;
//       return 0;
//     }
//   }
//   // your code
//   return 0;
// }

#include <bits/stdc++.h>
using namespace std;
const int mod = 223999;
bool pd(long long x)
{
  long double h = sqrt(x);
  if (h - (int)h == 0)
    return true;
  return false;
}
int main()
{
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  long long i = 0;
  int cnt = 0;
  // while (1)
  // {
  //   i = (i + 1) % mod;
  //   long long a = 1LL * 2 * i + 1;
  //   long long b = 1LL * 3 * i + 9;
  //   if (pd(a) && pd(b))
  //   {
  //     cnt++;
  //     // cout << "a:" << a << " " << "b:" << b << endl;
  //   }

  //   if (cnt == 114514)
  //   {
  //     cout << i;
  //     return 0;
  //   }
  // }
  // your code
  cout << 14280;
  return 0;
}
