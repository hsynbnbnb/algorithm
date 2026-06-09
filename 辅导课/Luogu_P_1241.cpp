#include<bits/stdc++.h>
using namespace std;
int main(){
    string s;
    cin>>s;
    stack<char>a;
    for(int i=0;i<s.size();i++){
        char c=s[i];
        if(c=='(') {
            a.push('(');
        }
        else if(c=='['){
            a.push('[');
        }
        else if(c==')'&&a.top()=='('){
            cout<<"()";
            a.pop();
        }else if(c==']'&&a.top()=='['){
            cout<<"[]";
            a.pop();
        }
         else if(c==')'&&a.top()!='('){
            cout<<"()"<<"[]";
            a.pop();
        }
         else if(c==']'&&a.top()!='('){
            cout<<"[]"<<"()";
            a.pop();
        }
    }
    while(!a.empty()){
        char c=a.top();
        if(c=='('||c==')'){
            cout<<"()";
        }else if(c=='['||c==']'){
            cout<<"[]";
        }
        a.pop();
    }

    return 0;
}
//