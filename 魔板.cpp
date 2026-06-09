#include<bits/stdc++.h>
using namespace std;
unordered_map<string,string>mp;//mp有两个作用，一个是用作vis记录已经遍历的字符串，一个是记录ABC操作路径的
//12348765
int ans=0;
string A(string now){//87651234
    reverse(now.begin(),now.end());
    return now;
}
string B(string now){//41235876  s.insert(位置, 插入次数, 字符);
    for(int i=3;i>0;i--){
        swap(now[i],now[i-1]);
        swap(now[7-i],now[8-i]);
    }
    return now;
}
string C(string now){//17248635
    swap(now[1],now[2]);
    swap(now[1],now[5]);
    swap(now[1],now[6]);
    return now;
}
void bfs(string x,string y){
    queue<string>q;
    q.push(x);
    mp[x]="";
    while(!q.empty()){
        int k=q.size();
        for(int i=0;i<k;i++){
            string j=q.front();
            q.pop();
            string m[3]={A(j),B(j),C(j)};
            for(int i=0;i<3;i++){
                if(m[i]==y){
                    char d='A'+i;
                    mp[m[i]]=mp[j]+d;
                    ans++;
                    return;
                }
                if(!mp.count(m[i])){
                    char d='A'+i;
                    mp[m[i]]=mp[j]+d;
                    q.push(m[i]);
                }
            }
        }
        ans++;
    }
}
int main(){
    string start="12345678";
    string end;
    char c;
    while(cin>>c){
        // end[i]=c;
        // i++;
        end+=c;
    }
    if(start==end) {
        cout<<0;
        return 0;
    }
    bfs(start,end);
    cout<<ans<<endl;
    cout<<mp[end];
    return 0;
}
//while (cin)的输入方法
//二维问题转化成一维，定义string函数进行每一次的bfs操作
//使用哈希表记录已经遍历的字符串以及操作路径