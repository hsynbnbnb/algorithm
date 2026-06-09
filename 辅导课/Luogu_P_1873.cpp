#include<bits/stdc++.h>
using namespace std;

     int n,m;
      vector<int>a;
     bool check(long long x){
        long long sum=0;
    for(int i=0;i<n;i++){
        if(a[i]>=x){
            sum+=a[i]-x;
        }
    }
    return sum>=m?true:false;
     }
int main(){

    cin>>n>>m;
   
    for(int i=0;i<n;i++){
      int x;
      cin>>x;
      a.push_back(x);
    }

    long long left=0;
    long long right=*max_element(a.begin(),a.end());
    
    //取的right一定不符合正确答案  left取的一定符合正确答案
    while(left+1<right){
        long long mid=(right-left)/2+left;
        if(check(mid)){
            left=mid;
        }else{
            right=mid;
        }     
    }
    cout<<left;
    return 0;
}