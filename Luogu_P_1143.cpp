#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    string s;
    cin>>s;
    //n进制转十进制 s为k进制的数字(字符串)
    int res=0;
    for(char c:s){
        int v;
        if(c>='0'&&c<='9') v=c-'0';
        else v=c-'A'+10;
        res=res*n+v;
    } 
    //十进制转m进制  
    int m;
    cin>>m;
    string A="";
    while(res){
        int x=res%m;
        res/=m;
        char c;
        if (x>=0&&x<=9) c=x+'0';
        else c=x-10+'A';
        A=c+A;
    }
    cout<<A;
//进制转换 = 除基取余 + 逆序拼接，

    return 0;
}