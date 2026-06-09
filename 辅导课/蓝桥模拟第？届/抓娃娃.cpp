#include <bits/stdc++.h>
using namespace std;
int main()
{
  // 请在此输入您的代码
  int n,m;
  cin>>n>>m;
  vector<int>a(1005,0);
  for(int i=0;i<n;i++){
    int x,y;//存线段
    cin>>x>>y;
    for(int j=x;j<=y/2;j++){//前半段vs后半段?
        a[j]++;
    }
  }
  while(m--){
    int j,k;
    cin>>j>>k;
    for(int i=0;i<n;i++){
        int len=(k-j)/2;
        
    }
  }
  return 0;
}