#include<bits/stdc++.h>
using namespace std;
unordered_map<string,string>sontodad;//使用哈希表存图，对比于邻接矩阵和邻接表，此方法适用于此类题目一行两个字符串的输入方式
unordered_map<string,int>sex;//0为女 1为男
int n;
int main(){
    cin>>n;
    for(int i=0;i<n;i++){
        string a,b;
        cin>>a>>b;
        if(b.back()=='m'){
            sex[a]=1;
            sontodad[a]="-1";//?
        }else if(b.back()=='f'){
            sex[a]=0;
            sontodad[a]="-1";
        }else if(b.back()=='n'){
            sex[a]=1;
            sontodad[a]=b.substr(0,b.size()-4);
        }else if(b.back()=='r'){
            sex[a]=0;
              sontodad[a]=b.substr(0,b.size()-7);
        }
    }
    int k;
    cin>>k;
    while(k--){
        string a11,a12,b11,b12;
        cin>>a11>>a12>>b11>>b12;
        //首先判断两人是否同性或者在不在名单内
        string firsta11=a11;
        string firsta12=b12;
        if(sontodad.count(a11)==0||sontodad.count(b11)==0) {
            cout<<"NA"<<endl;
            continue;
        }
        if(sex[a11]==sex[b11]){
            cout<<"Whatever"<<endl;
            continue;
        }
        unordered_map<string,int>check1,check2;//直接追溯两个孩子的曾曾祖父，判断它们是否一样是不可行的，必须要用集合的思想
        check1[a11]=1;
        check2[b11]=1;
        for(int i=0;i<3;i++){
            if(sontodad.count(a12)!=0){//首先父亲得存在,你比如刚开始给不是维京人的人定义成-1就是这个道理,父亲本来要的是a12，可是sontodad里没有这个a12（我给外人定义成-1了)
                    check1[a12]=1;
                    a12=sontodad[a12];
            }
            if(sontodad.count(b12)!=0){
                    check2[b12]=1;
                    b12=sontodad[b12];
            }
        }
        // if(check1.count(b12)==0){
        //     cout<<"Yes"<<endl;
        //     continue;
        // }else{
        //     cout<<"No"<<endl;
        //     continue;
        // }
        //如何判断这两个集合里有没有交集
        int flag=1;
        for(auto &p:check2){
            string s=p.first;
            if(check1.count(s)){
                flag=0;
                break;
            }
        }
        if(flag){
             cout<<"Yes"<<endl;
             continue;
        }
        else {
            cout<<"No"<<endl;
            continue; 
        }
    }
    return 0;
}