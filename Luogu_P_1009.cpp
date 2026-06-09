#include<bits/stdc++.h>
using namespace std;
vector<char>stra(200);
vector<char>strb(200);
vector<int>c(405);
vector<string>jiecheng(400);//存储每个阶乘所算的结果
string chengfa(string a,string b){  
    int a1=a.size();
    int b1=b.size();
    for(int i=1;i<=a1;i++) stra[i]=a[a1-i];
    for(int i=1;i<=b1;i++) strb[i]=b[b1-i];
    for(int i=1;i<=b1;i++){
        for(int j=1;j<=a1;j++){
            c[i+j-1]+=(stra[j]-'0')*(strb[i]-'0');
        }
    }
    for(int i=1;i<=a1+b1;i++){
        if(c[i]>9){
            c[i+1]+=c[i]/10;
            c[i]=c[i]%10;
        }
    }
    int len=a1+b1;
    while(c[len]==0&&len>1) len--;
    string ans="";
    for(int i=len;i>=1;i--){
        char k=c[i]+'0';
        ans=ans+k;
    }
    return ans;
}
string jiafa(string a,string b){
    int x=a.size();
    int y=b.size();
    int mx=max(x,y);
    while(a.size()!=mx) a='0'+a;
    while(b.size()!=mx) b='0'+b;
    int carry=0;
    string ans="";
    for(int i=mx-1;i>=0;i--){
        int c=a[i]-'0';
        int d=b[i]-'0';
        int sum=c+d+carry;
        carry=sum/10;
        char temp=(sum%10)+'0';
        ans=temp+ans;
    }
    if(carry) ans='1'+ans;
    return ans;
}
int main(){
    int n;
    cin>>n;
    if(n==1){
        cout<<"1";
        return 0;
    }
    jiecheng[0]="1";
    for(int i=0;i<n;i++){
        stra.assign(200,'0');
        strb.assign(200,'0');
        c.assign(405,0);
        jiecheng[i+1]=chengfa(jiecheng[i],to_string(i+1));
    }
    string lastans="0";
    for(int i=1;i<=n;i++){
        lastans=jiafa(lastans,jiecheng[i]);
    }
    cout<<lastans;
    return 0;
}