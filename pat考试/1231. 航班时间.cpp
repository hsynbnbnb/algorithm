#include<bits/stdc++.h>
using namespace std;
int ms(int h,int s,int m){
    return h*3600+s*60+m;
}
int get_time(){
    string line;
    getline(cin,line);
    if(line.back()!=')') line+="(+0)";
    int h1,h2,s1,s2,m1,m2,d;
    sscanf(line.c_str(),"%d:%d:%d %d:%d:%d (+%d)",&h1,&s1,&m1,&h2,&s2,&m2,&d);
    return ms(h2,s2,m2)-ms(h1,s1,m1)+d*3600*24;
}
int main(){
    int n;
    cin>>n;
    // getchar();
    string a;
    getline(cin,a);
    while(n--){
        int tot=(get_time()+get_time())/2;
        int hour=tot/3600;
//		int min=totms%3600/60;
		int min=(tot-hour*3600)/60;
		int ms=(tot-hour*3600-min*60); 
        printf("%02d:%02d:%02d\n",hour,min,ms);
        
    }
    return 0;
}