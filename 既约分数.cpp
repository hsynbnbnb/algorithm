#include <bits/stdc++.h>
using namespace std;
int ans=0;
int main()
{
    for(int i=1;i<=2020;i++){
        for(int j=1;j<=2020;j++){
            if(__gcd(i,j)==1) ans++;
        }
    }
    cout<<ans;
  return 0;
}