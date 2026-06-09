#include <stdio.h>
// 定义学生结构体
struct Student {
    int num;
    char name[20];
    int score[3];
}students[100];

// 函数声明
void input(struct Student *s);//调用结构指针时要把结构名称也加上*/ 
void print(struct Student s);
int main() {
    int n;
   
    scanf("%d", &n);
    // 循环调用input函数输入每个学生的数据
    for (int i = 0; i < n; i++) {
        input(&students[i]);//输入的值要调用地址（实参）形参是（指针），指针直接在函数定义内定义，可以发现这里的指针不需要p++而是直接靠循环 
    }

    // 循环调用print函数输出每个学生的数据
    for (int i = 0; i < n; i++) {
        print(students[i]);//实参students[i]的值的每一个成员的值（如num的值、name数组中的字符序列、score数组中的各个成绩值）都复制到形参s对应的成员中。 
        printf("\n");
    }

    return 0;
}
void input(struct Student *s) {
    scanf("%d %s %d %d %d", &s->num, s->name, &s->score[0], &s->score[1], &s->score[2]);
}
void print(struct Student s) {//传入的不是地址，而是结构体Student类型的一个副本
    printf("%d,%s,%d,%d,%d", s.num, s.name, s.score[0], s.score[1], s.score[2]);
}

//小结1：函数+循环的方式进行结构数组的赋值 
