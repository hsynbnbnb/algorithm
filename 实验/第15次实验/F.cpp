#include <stdio.h>
struct student{                 /*学生信息结构类型定义*/
    int num;                    /*学号*/
    char name[10];              /*姓名*/
    int computer,english,math;  /*三门课程成绩*/
    double average;             /*个人平均成绩*/
};

int main(void)
{
    int i,n;
    struct student s1,max;
    scanf("%d",&n);/*此题有意思在并没有定义结构数组，而是通过定义对手max一开始就不断打擂台*/ 
    /********* begin **********/
    // 先输入第一个学生的信息，并计算其平均成绩，同时假设第一个学生就是平均分最高的
    scanf("%d %s %d %d %d", &s1.num, s1.name, &s1.computer, &s1.english, &s1.math);
    s1.average = (s1.computer + s1.english + s1.math) / 3.0;
    max = s1;

    for (i = 1; i < n; i++) {
        scanf("%d %s %d %d %d", &s1.num, s1.name, &s1.computer, &s1.english, &s1.math);
        s1.average = (s1.computer + s1.english + s1.math) / 3.0;
        // 如果当前学生的平均分大于之前记录的最高分学生的平均分，则更新max
        if (s1.average > max.average) {
            max = s1;
        }
    }
    /********* end **********/
    printf("%d %s %d %d %d ",max.num,max.name,max.computer,max.english,max.math);
    printf("%.3f\n",max.average);
    return 0;
}
