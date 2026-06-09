#include<bits/stdc++.h>
using namespace std;
int main()
{
	int temp,left,right,ans=0;
	stack<int> a;
	char c;
	cin>>c;
	while(c!='@'){
		left=0;
		
		while(c<='9'&&c>='0'){
			temp=c-'0';
			left=left*10+temp;
			cin>>c;
		}//将输入的数字left转化为int型 
		
		if(c=='.'){
			a.push(left);//对所有数字进行放栈 			
		}else{//开始压zhai 
			right=a.top();
			a.pop();
			left=a.top();
			a.pop();
			if(c=='+') a.push(right+left);
			if(c=='-') a.push(left-right);
			if(c=='*') a.push(right*left);
			if(c=='/') a.push(left/right);
		}cin>>c;
	}cout<<a.top();
	return 0;
}//先将大框架打好，然后再去填小框架！！ 
