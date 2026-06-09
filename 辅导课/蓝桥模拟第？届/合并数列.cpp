#include <bits/stdc++.h>
using namespace std;
int main()
{
  int n,m;
  cin>>n>>m;
  vector<int>a;
  vector<int>b;
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        a.push_back(x);
    }
     for(int i=0;i<m;i++){
        int x;
        cin>>x;
        b.push_back(x);
    }
    int left1=0;
    int left2=0;
    int cnt=0;
    if(n==1||m==1){
        cout<<0;
        return 0;
    }
    while(left1<n&&left2<m){
        
        if(a[left1]==b[left2]){
            left1++;
            left2++;
        }
        else{
            int sum=0;
            while(a[left1]<b[left2]&&left1<n&&left2<m){
                sum+=a[left1];
                left1++;
                cnt++;
                if(sum==b[left2]){
                    left2++;
                    break;
                }
            }
                while(a[left1]>b[left2]&&left1<n&&left2<m){
                sum+=b[left2];
                left2++;
                cnt++;
                if(sum==a[left1]){
                    left1++;
                    break;
                }
            } 
        }
    }

    cout<<cnt-1;
  return 0;
}