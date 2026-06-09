#include<bits/stdc++.h>
using namespace std;
string jinzhi(int a){
	string A="";
	int cnt=0;
	if(a==0){
		A="00";
		return A;//题目里给的一些边界情况一定要去试，不要凭感觉 
	} 
	while(a){
		int x=a%13;
		a/=13;
		char c;
		if(x>=0&&x<=9){
			 c=x+'0';
		} 
		else{
			 c=x-10+'A';
		}///习惯性思维，没有想明白 
		A=c+A;
		cnt++;
//		cout<<"1";调试技巧：发现这里输入1进入死循环了 
	}
	if(cnt!=2){
		A='0'+A;
	}
	return A;
}
int main()
{
	int a,b,c;
	cin>>a>>b>>c;
	string x=jinzhi(a);
	string y=jinzhi(b);
	string z=jinzhi(c);
//	int j=stoi(x);
//	int k=stoi(y);//出现字母就不能用stoi了 
//	int l=stoi(z);
//	printf("#");
//	printf("%02d%02d%02d",j,k,l);
cout<<"#"<<x+y+z; 
	return 0;
}
