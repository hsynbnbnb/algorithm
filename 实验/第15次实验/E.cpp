#include<stdio.h>
#define N 100
struct student
{
    char num[20];
    char name[20];
    int score[6];
    int total;
} stu[N];

int main()
{
    int n,i,j,max,maxi;
    scanf("%d",&n);
    for(i=0; i<n; i++)
    {
        scanf("%s%s",stu[i].num,stu[i].name);
        stu[i].total=0;
        for(j=0; j<6; j++)
        {
            scanf("%d",&stu[i].score[j]);//两层循环定义结构体内的数组！！ 
            stu[i].total += stu[i].score[j];
        }
    }
    max=0;
    maxi=0;
    /********* 找到总分最高的学生，然后输出其学号、姓名及6门课的成绩 begin *********/
int index;
    for (int l= 0; l < n; l++) {
    /*	if(student[j].sum>max){
    		 index=j;
		}*/
		if(stu[l].total>max){
			max=stu[l].total;
			index=l;
		}
	}printf("%s %s %d %d %d %d %d %d \n", stu[index].num, stu[index].name,stu[index].score[0],stu[index].score[1],stu[index].score[2],stu[index].score[3],stu[index].score[4],stu[index].score[5]);





    /********* 找到总分最高的学生，然后输出其学号、姓名及6门课的成绩 end *********/    
    return 0;
}
