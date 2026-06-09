#include<bits/stdc++.h>
using namespace std;
int main(){
	int H,h1,h2;
	cin>>H>>h1>>h2;
	cout<<H<<endl;
	if(H<h1){
		cout<<"Bu Kan"<<endl;
	}else if(H>=h1&&H<h2){
		cout<<"Zhe Gua Bao Shu Ma"<<endl;
	}else{
		cout<<"Chi Gua"<<endl;
	}
	return 0;
}
