#include<bits/stdc++.h>
using namespace std;
	int ms(int h,int m ,int s){
		return h*3600+m*60+s;
	}
	int get_time(){
		string line;
		getline(cin,line);
		if(line.back()!=')'){
			line+="(+0)";
		}
		int h1,h2,m1,m2,s1,s2,d;
		sscanf(line.c_str(),"%d:%d:%d %d:%d:%d (+%d)",&h1,&m1,&s1,&h2,&m2,&s2,&d);
//		return (h2-h1)*3600+(m2-)
		return ms(h2,m2,s2)-ms(h1,m1,s1)+d*3600*24;
	}
int main()
{
	int n;
	cin>>n;
	string a;
	getline(cin,a);
	while(n--){
		int totms=(get_time()+get_time())/2;
		int hour=totms/3600;
//		int min=totms%3600/60;
		int min=(totms-hour*3600)/60;
		int ms=(totms-hour*3600-min*60); 
		printf("%02d:%02d:%02d\n",hour,min,ms);
	}
	return 0;
} 
