#include <bits/stdc++.h>
using namespace std;
int main()
{//字符贡献法     1.此题的枚举方式是以当前字母为中心，计算左子串与右子串再相乘,其中左子串的长度就是
    int pos[29];
    string s;
    cin>>s;
    long long ans=0;
    int n=s.size();
    memset(pos,-1,sizeof(pos));
    for(int i=0;i<n;i++){
        ans+=1LL*(i-pos[s[i]-'a'])*(n-i);
        pos[s[i]-'a']=i;
    } 
    cout<<ans;
  return 0;
}
    //暴力做法，使用哈希表可以更快
   // int ans=0;
    // string s;
    // cin>>s;
    // int n=s.size();
    // for(int i=0;i<n;i++){
    //     for(int j=i;j<n;j++){
    //         st.clear();
    //         for(int k=i;k<=j;k++){
    //             st.insert(s[k]);
    //         }
    //         ans+=st.size();
    //     }
    // }
    // cout<<ans;
// dp做法 首先考虑暴力做法时间复杂度的瓶颈–>
// 求解以当前字符结尾所有子串的分值