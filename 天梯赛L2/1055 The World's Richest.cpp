#include<bits/stdc++.h>
using namespace std;
struct student{
	string id;
	int age;
	int net;
}s[100005];
bool cmp(student x,student y){
	if((x.net==y.net)&&(x.age==y.age)){
		return x.id<=y.id;//非递减 
	}
	if(x.net==y.net){
		return x.age<=y.age;//非递减 
	}
	return x.net>=y.net;
}
int main()
{
	int n,k;
	cin>>n>>k;
	for(int i=0;i<n;i++){
		cin>>s[i].id>>s[i].age>>s[i].net;
	}
		sort(s,s+n,cmp);//先排序后去遍历筛选，不能把排序放在循环里面，会超时(o(nlogn*k)) 
	for(int j=1;j<=k;j++){//这里时间复杂度为O(n log n + n * k)侥幸过，还不够好 
		int x,mx,mn;
		int cnt=0;
		int flag=1;
		cin>>x>>mn>>mx;
		cout<<"Case #"<<j<<":"<<endl;
	
			for(int i=0;i<n;i++){
				if(s[i].age>=mn&&s[i].age<=mx){
					cout<<s[i].id<<" "<<s[i].age<<" "<<s[i].net<<endl;
					flag=0;
					cnt++;
				}
				if(cnt==x){
					break;
				}
			}
			if(flag){
				cout<<"None"<<endl;
			}
	}
	return 0;
}
