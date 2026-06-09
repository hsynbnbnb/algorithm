/*#include<bits/stdc++.h>
#include<vector>
using namespace std;
struct k{
	int t;
	int k;
	int vector<int> a;
}s[10005];
int main()
{
	int n,temp;
	cin>>n;
	for(int l=0;l<n;l++){
		cin>>t>>k;
		for(int i=0;i<k;i++){
			cin>>temp;
			s[l].a.push(temp);
		}
	if(s[l].t){
		count[s[l].a[k]]++;//  cnt[x]++;  if(cnt[x] == 1) ans++;
         
	}
		
	}
	
}*/
#include<bits/stdc++.h>
using namespace std;
struct hi{
	int t;
	int k;
}q[300005];	
int n,cnt[100005],head=0,tail=0,ans=0,t,k;
int main()
{

	cin>>n;
	while(n--){
       cin>>t>>k;
       for(int i=0;i<k;i++){
       	int x;
       	cin>>x;
       	q[++tail]={t,x};//2.这个地方把一个时间加上一个国籍作为一个数组元素，而我把时间加上这艘船所有国籍作为一个元素 
       	cnt[x]++;//1.学会如何统计不同数字 
       	if(	cnt[x]==1)ans++;
	   }
	 while(head<tail&&t-q[head].t>=86400){//3.学会双指针思想，有助于研究所有数组之间的关系 
	 	cnt[q[head].k]--;
	 	if(cnt[q[head].k]==0)ans--;
	 	head++;
	 } cout<<ans<<endl; 
	}
	return 0;
}
