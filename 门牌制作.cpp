#include <bits/stdc++.h>
using namespace std;
string ans="";
int main()
{

  for(int i=1;i<=2020;i++){
    string x=to_string(i);
    ans=ans+x;
  }
  int last=0;
  for(int i=0;i<ans.size();i++){
    if(ans[i]=='2'){
        last++;
    }
  }
  cout<<last;
  return 0;
}