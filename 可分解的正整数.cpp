#include <bits/stdc++.h>
using namespace std;
int main()
{
  // 请在此输入您的代码
  int n;
  cin>>n;
  int ans=n;
  for(int i=0;i<n;i++){
    int x;
    cin>>x;
    if(x==1){
        ans--;
    }
  }
  cout<<ans;

  return 0;
}