#include<bits/stdc++.h>
using namespace std;
int main()
{
	string a;
	cin>>a;
	int sum=0;
	for(int i=0;i<a.size();i++){
		sum+=a[i]-'0';
	}
	unordered_map<char,string>mp={
	{'0',"zero"},	
	{'1',"one"},
	{'2',"two"},
	{'3',"three"},
	{'4',"four"},
	{'5',"five"},
	{'6',"six"},
	{'7',"seven"},
	{'8',"eight"},
	{'9',"nine"},
	};
	string b=to_string(sum);
	for(int i=0;i<b.size();i++){
		if(i>0){
			cout<<" ";
		}//先输入空格后输出字符串可以避免最后一个空格的添加 
		cout<<mp[b[i]];
	}
}
