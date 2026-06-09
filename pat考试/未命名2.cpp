#include<bits/stdc++.h>
using namespace std;
//struct student{
//	int i1;
//	int i2;
//	string i3;
//}stu[100005];
//int main()
//{
//	int n;
//	cin>>n;
//	for(int i=0;i<n;i++){
//		cin>>stu[i].i1>>stu[i].i2>>stu[i].i3;
//	}
//	int m;
//	cin>>m;
int main(){
	map<int,string>mp1;
	map<int,string>mp2;
	int n;
	cin>>n;
	for(int i=0;i<n;i++){
		int i1,i2;
		string a;
		cin>>i1>>i2>>a;
		mp1[i1]=a;
		mp2[i2]=a;
	}
//	int x1,x2;
//	cin>>x1>>x2;
//	if(mp1[x1]==mp2[x2]){
//		cout<<mp1[x1];
//	}Ã»ÎÊÌâ°¡ 
	int m;
	cin>>m;
	while(m--){
		int x1,x2;
		cin>>x1>>x2;
		int flag=1;
		if(mp1[x1]==mp2[x2]){
		cout<<mp1[x1];
//		if(mp1[x1]=="0"&&mp2[x2]=="0"){
//			cout<<endl;
//			flag=0;
//		}
//		 if(mp1[x1]==mp2[x2]&&flag){
//		 	cout<<"tset"<<endl;
//			cout<<mp1[x1]<<endl;
//		}
//		 
	}else{
		cout<<"tset"<<endl;
	} 
	}
	return 0;
}
