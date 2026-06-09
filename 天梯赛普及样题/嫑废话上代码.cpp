#include <bits/stdc++.h>
using namespace std;
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
	int x,y;
	cin>>x>>y;
	if(x>0&&y>0){
		cout<<max(x,y)<<" "<<x+y<<"\n";
		cout<<"^_^";
	}else if(x<0&&y<0){
		cout<<0<<" "<<0<<"\n";
		cout<<"-_-";
	}else if(x<0&&y>0){
		if(abs(x)>=y){//赚到的意思理解有误
			cout<<y<<" "<<0<<"\n";
			cout<<"T_T";
		}else{
			cout<<y<<" "<<x+y<<"\n";
			cout<<"T_T";
		}
	}else if(x>0&&y<0){
			if(abs(y)>=x){
			cout<<x<<" "<<0<<"\n";
			cout<<"T_T";
		}else{
			cout<<x<<" "<<x+y<<"\n";
			cout<<"T_T";
		}
	}
    return 0;
}
