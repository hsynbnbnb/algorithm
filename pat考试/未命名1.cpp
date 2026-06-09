#include<bits/stdc++.h>
using namespace std;
int main()
{
	int l,x,y,n;
	cin>>l>>x>>y>>n;
	while(n--){
		int x0=x;
		int y0=y;
		string a;
		cin>>a;
		int flag=1;
		for(int i=0;i<a.size();i++){
			if(a[i]=='u'){
				y0+=1;
			}
			else if(a[i]=='d'){
				y0-=1;
			}
			else if(a[i]=='l'){
				x0-=1;
			}
			else if(a[i]=='r'){
				x0+=1;
			}
	long long ans=(x-x0)*(x-x0)+(y-y0)*(y-y0);
	if(sqrt(ans)>l){
		flag=0;
	}
}
		if(flag&&(x==x0)&&(y==y0)){
			cout<<"Y^_^Y"<<" ";
		}
		else if(flag&&(x!=x0||y!=y0)){
			cout<<"-_-"<<" ";
		}
		else if(!flag&&(x==x0)&&(y==y0)){
			cout<<"^_^|||"<<" ";
		}else if(!flag&&(x!=x0||y!=y0)){
			cout<<"T_T"<<" ";
		}
		cout<<x0<<" "<<y0<<endl;
	}
	return 0;
}
4
1893742 
10912584
59#YES#   

1893742
0
0#NO#

632542
0
0

632542
54321
78

