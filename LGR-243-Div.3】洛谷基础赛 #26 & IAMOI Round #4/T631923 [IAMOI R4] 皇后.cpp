#include<bits/stdc++.h>
using namespace std;
int main()
{
	int n;
	cin>>n;
	while(n--){
		int n,m,x1,y1,x2,y2;
		cin>>n>>m>>x1>>y1>>x2>>y2;
		if((x1==x2&&y1==y2)||(n==1||m==1)){
			cout<<"0"<<endl;
		}else if((x1==x2&&n>1)||(y1==y2&&m>1)){
			cout<<"3"<<endl;
		}else if(x1==y1&&x2==y2){
			cout<<"2"<<endl;
		}else if(x1!=x2&&y1!=y2){
			cout<<"3"<<endl;
		}
	}
	return 0;
}
