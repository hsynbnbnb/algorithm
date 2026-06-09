#include <iostream>
using namespace std;
int main()
{
 string s="";
 for(int i=1;i<=2023;i++){
    string a=to_string(i);
    string c="";
    for(int j=0;j<a.size();j++){
        if(a[j]=='2'||a[j]=='0'||a[j]=='3'){
            c=c+a[j];
        }
    }
    s=s+c;
 }
 int n=s.size();
 long  long ans=0;
 for(int i=0;i<n;i++){
    if(s[i]!='2') continue;
    for(int j=i+1;j<n;j++){
        if(s[j]!='0') continue;
        for(int k=j+1;k<n;k++){
            if(s[k]!='2') continue;
            for(int l=k+1;l<n;l++){
                if(s[l]!='3') continue;
                if(s[i]=='2'&&s[j]=='0'&&s[k]=='2'&&s[l]=='3'){
                    ans++;
                }     
            }
        }
    }
 }
 cout<<ans;
  return 0;
}