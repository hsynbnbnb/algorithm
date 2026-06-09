#include<bits/stdc++.h>
using namespace std;
int main()
{
  char a,b;
  unsigned long long c,d=0;//初始化细节 
  int ans=0,temp=0;
  while(cin>>a>>b>>c){//学习这种c++的输入方法 
  	if((a==b)&&(c-d<=1000)){//怎么记录这一次和下一次的时间？那么就让一开始的时间为0 ,审题单位是毫秒！！ 
  		temp++;
  		
  		
	  }
  	if((a!=b)||(c-d>1000)){
  		temp=0;
	  }
	  d=c;
	  ans=max(ans,temp)+1;//注意首次不算1连击 
  }cout<<ans;
	return 0;
 } //最后ctrl+z打印答案 
