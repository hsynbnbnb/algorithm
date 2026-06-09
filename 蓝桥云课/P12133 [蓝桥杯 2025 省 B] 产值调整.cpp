#include<bits/stdc++.h>
using namespace std;
int main()
{
	int t;
	cin>>t;
	int a,b,c,d;
	while(t--){
		cin>>a>>b>>c>>d;
		for(int i=0;i<d;i++){//题目d最大取到10的9次方，会超时，因此要优化 
		int temp1=a;
		int temp2=b;
		int temp3=c;
		 a=(temp2+temp3)/2;
		 b=(temp1+temp3)/2;
		 c=(temp1+temp2)/2;
		 if(a==b&&b==c){
		 	break;
		 }		//如果三者相等，之后都是这个值,得好好学学优化了！！ 
	}cout<<a<<" "<<b<<" "<<c<<endl;
	}
	return 0;
}
