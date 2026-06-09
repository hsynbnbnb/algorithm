#include<bits/stdc++.h>
using namespace std;
//bool count(string&a,int i,int j){
//	必须提取子串后再判断，回文子串那题可以不用必须提取子串 
//}
int main(){
	int n,m;
	string a;
	cin>>n>>m;
	cin>>a;
	int moujiao=0;
	set<string>ans;
	for(char x='a';x<='z';x++){
		for(char y='a';y<='z';y++){
			if(x!=y){
				string s="";
//				s=x+y+y;错误写法 
			s+=x,s+=y,s+=y;
//				cout<<s<<endl;
		int cnt=0;
		//for(int i=0,j=i+3; j<a.size(), i<a.size(); i++, j++)
//这是一个逗号表达式，它的效果是：只保留最后一个表达式 i < a.size() 的值作为判断条件。
		for(int i=0;i+2<a.size();i++){
			if(a.substr(i,3)==s){
				cnt++;
			}
		}
		if(cnt>=m){
			moujiao++;
			ans.insert(s);
		}else if(cnt==m-1){
			for(int i=0;i+2<a.size();i++){
				  string sub = a.substr(i, 3);
                    // 跳过本身就等于目标 s 的子串
                    if (sub == s) continue;
                        char original = sub[0];
                        sub[0] = s[0];
                        if (sub == s) {
                            ans.insert(s);
                            sub[0] = original; // 还原
                            break;//只要改第一个字母就够了的话就break 
                        }                              
			}	
			}
		}
	}}
	cout<<ans.size()<<endl;
	for(auto&p:ans){
		cout<<p<<endl;
	}
	return 0;
} 
