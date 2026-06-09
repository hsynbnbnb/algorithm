#include<bits/stdc++.h>
using namespace std;
int main(){
    string s;
    cin>>s;
    stack<int>a;
    int j=0;
    for(int i=0;i<s.size();i++){
        if(s[i]=='@'){
            break;
        }
        if(s[i]=='.'){
            a.push(j);
            j=0;
        }
        if(s[i]<='9'&&s[i]>='0'){
            j=(s[i]-'0')+j*10;
        }
        if(s[i]=='+'){
             int q=a.top();
            a.pop();
            int w=a.top();
            a.pop();
            int r=w+q;
            a.push(r);
        }else if(s[i]=='-'){
            int q=a.top();
            a.pop();
            int w=a.top();
            a.pop();
            int r=w-q;
            a.push(r);
        }else if(s[i]=='*'){
             int q=a.top();
            a.pop();
            int w=a.top();
            a.pop();
            int r=w*q;
            a.push(r);
        }else if(s[i]=='/'){
             int q=a.top();
            a.pop();
            int w=a.top();
            a.pop();
            int r=w/q;
            a.push(r);
        }
    }
    cout<<a.top();
    return 0;
}