#include<bits/stdc++.h>
using namespace std;
struct student{
	string id;
	int math;
	int eng;
	int tot;
};
map<char,vector<student>>mp;
bool cmp(student x,student y){
	if(x.tot!=y.tot){
		return x.tot>y.tot; 
	}
	return x.id<y.id;
}
int main()
{
	int n;
	cin>>n;
	for(int i=0;i<n;i++){
		char c;
		student temp;//定义结构体变量 
		string a;
		int j,k;
		cin>>c>>a>>j>>k;
		int l=j+k;
		temp.id=a;
		temp.math=j;
		temp.eng=k;
		temp.tot=l;
		mp[c].push_back(temp);
	}
	
    for (auto &p : mp) {
    char className = p.first;
    vector<student>& stuList = p.second;  // 依然推荐写引用（可以省略，默认是引用）

    sort(stuList.begin(), stuList.end(), cmp);

    cout << "Class: " << className << "\n";
    for (const auto& stu : stuList) {
        cout << stu.id << " " << stu.math << " " << stu.eng << " " << stu.tot << "\n";
    }
}
//写法二 
//for (auto it = mp.begin(); it != mp.end(); ++it) {
//    char className = it->first;
//    vector<student>& stuList = it->second;  // 注意必须加引用
//
//    sort(stuList.begin(), stuList.end(), cmp);
//
//    cout << "Class: " << className << "\n";
//    for (const auto& stu : stuList) {
//        cout << stu.id << " " << stu.math << " " << stu.eng << " " << stu.tot << "\n";
//    }
//}

	return 0;
}
