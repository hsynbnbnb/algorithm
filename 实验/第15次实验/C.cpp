#include<stdio.h>
struct students
{int  number;
char name[20];
int score[4];
int sum;
};
struct students  student[10];
int main()
{
	int n;
	scanf("%d",&n);
	for(int i=0;i<n;i++){
		 scanf("%d %s %d %d %d", &student[i].number, student[i].name,
              &student[i].score[0], &student[i].score[1], &student[i].score[2]);
  student[i].sum=student[i].score[0] + student[i].score[1] + student[i].score[2];
    }
	int max=student[0].sum,index;
    for (int j = 0; j < n; j++) {
    /*	if(student[j].sum>max){
    		 index=j;
		}*/
		if(student[j].score[0]<60|| student[j].score[1]<60||student[j].score[2]<60){
			continue;}
		if(student[j].sum>max){
			max=student[j].sum;
			index=j;
		}
		/*continue才是真神！什么found滚一边去*/ 
	}
	printf("%d %s %d %d %d",student[index].number, student[index].name,student[index].score[0], student[index].score[1], student[index].score[2]);
	return 0;}
    
