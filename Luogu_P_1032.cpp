#include<bits/stdc++.h>
using namespace std;
string a[205];
string b[205];
string A,B;
//规则重复使用只是生成新的状态的一种方式，不等于重复访问状态,请区分于网格bfs的形式
set<string>st;
int main(){
    int i=0;
    cin>>A>>B;
    while(cin>>a[i]>>b[i]){
        i++;
    }
    int ans=0;
    queue<string>q;
    st.insert(A);
    q.push(A);
    while(!q.empty()){
        int n=q.size();
         if (ans > 10) {
            cout << "NO ANSWER!" << endl;
            return 0;
        }
        for(int p=0;p<n;p++){//又犯这个层数bfs的写里面，写外面的错误（原因是你写的时候脑子没模拟清楚)
        string x=q.front();
        q.pop();
        // cout<<x<<"外"<<endl;
    //数组没有 size() 方法，只有 vector 才有 size()。
    //std::set 在 C++20 才有 contains 方法。
    //替代写法：if(st.find(l) == st.end())
            for(int j=0;j<i;j++){
                string g=a[j];
                // cout<<g<<"内"<<endl;
              
//还有问题:原代码只替换第一个匹配的子串，实际上后面有子串还可以替换
// size_t pos = x.find(g);
// while(pos < x.size()){
//     ...
//     pos = x.find(g, pos + 1);
// }//写法1

// int pos = (int)x.find(g);
// while(pos != -1){
//     ...
//     pos = (int)x.find(g, pos + 1);
// }写法2
                 int pos=x.find(g);
                while(pos!=string::npos){//写法3
                                string now=x;
                    // string l=x.replace(x.find(g),g.size(),b[j]);直接x.replace 会直接修改x，导致同一层的bfs起点不一样
                    string l=now.replace(pos,g.size(),b[j]);
                    // cout<<l<<"变"<<endl;
                    if(l==B){
                        cout<<ans+1;
                        return 0;
                    }
                    if(st.find(l)==st.end()){
                    q.push(l);
                    st.insert(l);
                }pos = x.find(g, pos + 1);}
            }
        }ans++;
    }
    cout<<"NO ANSWER!";
    return 0;
}

//find 函数，在字符串中查找一个子串是否存在，存在返回子串首位的下标，不存在返回 −1，用法 s.find(子串)。
//replace 函数，替换字符串中的子串 用法 s.replace(替换下标，要替换的长度(原来的字符串)，替换的字符串(需要替换成的字符串))。