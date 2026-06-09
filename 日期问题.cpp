#include<bits/stdc++.h>
using namespace std;
//从早到晚枚举这3种情况，看是否在合法区间内，若合法则按照格式输出
int moth[13]= {0,31,28,31,30,31,30,31,31,30,31,30,31};
bool hf(int y,int m,int d){
    if((y%4==0&&y%100!=0)||y%400==0){
        moth[2]=29;
        if(y>=1960&&y<=2059&&m>=1&&m<=12){
            return d<=moth[m];
        }else{
            return false;
        }
    }else{
        moth[2]=28;
        if(y>=1960&&y<=2059&&m>=1&&m<=12){
            return d<=moth[m];
        }else{
            return false;
        }
    }
    
}
int main(){
    string a;
    cin>>a;
    int y1,m1,d1,m2,d2,y2,d3,m3,y3;
    sscanf(a.c_str(),"%d/%d/%d",&y1,&m1,&d1);//sscanf 提取y m d
     y2=d1,m2=y1,d2=m1,y3=d1,m3=m1,d3=y1;
    int x[2]={1900,2000};
    set<string>s;
    for(int i=0;i<2;i++){
    int temp1=y1;
    int temp2=y2;
    int temp3=y3;
    temp1+=x[i],temp2+=x[i],temp3+=x[i];
    if(hf(temp1,m1,d1)&&m1!=0&&d1!=0){//注意月份和日期不能为0
        string ans="";
        string b=to_string(m1);
        if(b.size()==1) b='0'+b;
        string c=to_string(d1);
        if(c.size()==1) c='0'+c;
        ans=to_string(temp1)+'-'+b+'-'+c;
        s.insert(ans);
    }
    if(hf(temp2,m2,d2)&&m2!=0&&d2!=0){
         string ans="";
        string b=to_string(m2);
        if(b.size()==1) b='0'+b;
        string c=to_string(d2);
        if(c.size()==1) c='0'+c;
        ans=to_string(temp2)+'-'+b+'-'+c;
        s.insert(ans);
    }
    if(hf(temp3,m3,d3)&&m3!=0&&d3!=0){
         string ans="";
        string b=to_string(m3);
        if(b.size()==1) b='0'+b;
        string c=to_string(d3);
        if(c.size()==1) c='0'+c;
        ans=to_string(temp3)+'-'+b+'-'+c;
        s.insert(ans);
    }
    }
    for(auto it=s.begin();it!=s.end();it++){
        cout<<*it<<endl;
    }
    return 0;
}