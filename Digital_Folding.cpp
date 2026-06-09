#include<bits/stdc++.h>
using namespace std;
//个位十位等后面的位尽可能大
long long zhuan(string a){
    long long ans=0;
    for(char c:a){
        ans=ans*10+(c-'0');
    }
    while(ans%10==0){
        ans/=10;
    }
    return ans;
}
bool dc(string &s){//高精减法
    int i=s.size()-1;
    while(i>=0&&s[i]=='0'){
        s[i]='9';
        i--;
    }
    if(i<0){
        return false;
    }
    s[i]--;
    return true;
}
long long reve(string y){
    long long ans=0;
    reverse(y.begin(),y.end());
    int i=0;
    while(i < y.size()&&y[i]=='0'){//00000情况
        i++;
    }
    for(i;i<y.size();i++){
        ans=ans*10+(y[i]-'0');
    }
    return ans;
}
int main(){
    int t;
    cin>>t;
    while(t--){
        long long l,r;
        cin>>l>>r;
        string a=to_string(r);
        int x=a.size();
        for(int len=x;len>=1;len--){
            // string y=(len,'9');
            string y(len,'9');
            long long ans=0;
            while(1){
                long long re=reve(y);//翻转
                if(re>=l&&re<=r){
                    ans=zhuan(y);
                    break;
                }
                if(!dc(y)){//减1
                    break;
                }
            }
            if(ans!=0){
                cout<<ans<<endl;
                break;
            }
        }
    }

    return 0;
}