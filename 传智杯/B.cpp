#include<bits/stdc++.h>
using namespace std;
// int tran(string a){
//     int sum=0;
//     int temp=1;
//     for(int i=a.size()-1;i>=0;i--){
//         if(a[i]=='1'){
//             sum+=temp;
//         }
//         temp*=2;
//     }
//     return sum;
// }
int main(){
    string s;
    cin>>s;
    vector<int>ans;
    int cnt=0;
    int n=s.size();
    int i=0;
    while(i<n){
        // string f=s.substr(i,cnt);
        // ans.push_back(tran(f));
            if(n-i<=cnt){//?
                break;
            }
         int sum=0;
         int temp=1;
         int t=i;
       for(int i=t+cnt;i>=t;i--){
        if(s[i]=='1'){
            sum+=temp;
        }
        temp*=2;
    }
        ans.push_back(sum);
        cnt++;
        i=t+cnt;
        if(cnt==10){
            cnt=0;
        }
        
    }

    cout<<ans.size()<<endl;
    for(int i=0;i<ans.size();i++){
        cout<<ans[i]<<" ";
    }
    return 0;
}