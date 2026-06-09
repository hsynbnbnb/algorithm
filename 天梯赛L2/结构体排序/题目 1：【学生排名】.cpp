#include<bits/stdc++.h>
using namespace std;
struct student{
	int id;
	int start;
	int end;
	int priority;
}s[50];
bool cmp(student x,student y){
	if (x.priority != y.priority) return x.priority > y.priority; // 总分降序
//	if (x.priority == y.priority) return x.start<y.start;能到达这一层，说明priority已经相等了
 	if (x.start != y.start) return x.start < y.start; 
	return x.id < y.id;  
}
int main()
{
	int n;
	cin>>n;
	for(int i=0;i<n;i++){
		cin>>s[i].id>>s[i].start>>s[i].end>>s[i].priority;
	}
	sort(s,s+n,cmp);
		for (int i = 0; i < n; i++) {
		cout << s[i].id << " " << s[i].start << " "
		     << s[i].end << " " << s[i].priority << "\n";
	}
	return 0;
 } 
// 优先级越高的排在前面；
//
//如果优先级相同，则按开始时间早的排前面；
//
//如果开始时间也相同，则按 id 升序
