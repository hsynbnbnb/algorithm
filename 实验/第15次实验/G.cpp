#include<stdio.h>
struct student{
	char num[20];
	int a;
	int b;
	int c;
	int sum;
}s[50];
void swap(struct student *p,struct student *q){
	struct student temp;//不是int temp 
	temp=*p;
	*p=*q;
	*q=temp;
}
int main()
{
	int n;
	scanf("%d",&n);
	for(int i=0;i<n;i++){
		scanf("%s %d %d %d",s[i].num,&s[i].a,&s[i].b,&s[i].c);
		s[i].sum=s[i].a+s[i].b+s[i].c;
	}int temp;
	for(int j=1;j<n;j++){
		for(int k=0;k<n-j;k++){
			if(s[k].sum>s[k+1].sum){
				swap(&s[k],&s[k+1]);/*此处就不是交换具体某个成员的值了，而是去交换指针！！已达到找到最大值并且将所有成员按序输出的目的*/ 
			}
		}
	}for (int i = 0; i < n; i++) {
        printf("%-15s %5d %5d %5d %5d\n", s[i].num, s[i].sum, s[i].a, s[i].b, s[i].c);
    }
	
}
/*#include<stdio.h>
struct student
{
    int num;
    int score[3];
    int summ;
} stu[100],t;  //t用作结构交换变量
 
int main()
{
    int i, j, n;
    scanf ("%d",&n);
    for(i = 0; i < n; i++)
    {
        scanf("%d %d %d %d", &stu[i].num, &stu[i].score[0], &stu[i].score[1], &stu[i].score[2]);
        stu[i].summ = stu[i].score[0] + stu[i].score[1] + stu[i].score[2];
    }  // 输入，并求总分summ
    for(i = 0; i < n - 1; i++)
        for(j = n -1; j > i; j--)
            if(stu[j].summ > stu[j-1].summ)
            {
                t = stu[j];
                stu[j] = stu[j-1];
                stu[j-1] = t;
            }                             //总分排序
 
    for(i = 0; i < n - 1; i++)
        for(j = n - 1; j > i; j--)
            if(stu[j].score[0] > stu[j-1].score[0] && stu[j].summ == stu[j-1].summ)
            {
                t = stu[j];
                stu[j] = stu[j-1];
                stu[j-1] = t;
            }                             //总分相同时比较数学成绩
 
    for(i = 0; i < n-1; i++)
        for(j = n-1; j > i; j--)
            if(stu[j].score[0] == stu[j-1].score[0] && stu[j].summ == stu[j-1].summ && stu[j].score[1] > stu[j-1].score[1])
            {
                t = stu[j];
                stu[j] = stu[j-1];
                stu[j-1] = t;
            }                        //总分和数学相同时，比较英语成绩
 
    for(i = 0; i < n-1; i++)
        for(j = n-1; j > i; j--)
            if(stu[j].score[0] == stu[j-1].score[0] && stu[j].score[1] == stu[j-1].score[1]
                    && stu[j].summ == stu[j-1].summ && stu[j].score[2] > stu[j-1].score[2])
            {
                t = stu[j];
                stu[j] = stu[j-1];
                stu[j-1] = t;
            }                          //总分、数学和英语相同时，比较程序设计成绩
    
    for(i = 0; i < n; i++)
    {
        printf("%-15d", stu[i].num);
        printf("%-5d", stu[i].summ);
        for(j=0; j<3; j++)
            printf("%-5d",stu[i].score[j]);
        printf("\n");
    }
    return 0;
}*/
 
