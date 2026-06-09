#include <stdio.h>
#include <string.h>

// 定义学生结构体
struct student {
    char num[20];
    int a;  // 数学成绩
    int b;  // 英语成绩
    int c;  // 程序设计成绩
    int sum;  // 总分
};

// 交换两个结构体变量的函数
void swap(struct student *x, struct student *y) {
    struct student temp = *x;
    *x = *y;
    *y = temp;
}

int main() {
    struct student s[50];
    int n;
    scanf("%d", &n);
    // 输入学生信息并计算总分
    for (int i = 0; i < n; i++) {
        scanf("%s %d %d %d", s[i].num, &s[i].a, &s[i].b, &s[i].c);
        s[i].sum = s[i].a + s[i].b + s[i].c;
    }

    // 冒泡排序，按照总分从大到小排序
    for (int j = 0; j < n - 1; j++) {
        for (int k = 0; k < n - j - 1; k++) {
            if (s[k].sum < s[k + 1].sum) {
                swap(&s[k], &s[k + 1]);//&s[k], &s[k + 1]与 s[k], s[k + 1]区别在 
            }
        }
    }

    // 输出排序后的学生信息，此时第一个学生的总分就是最大总分
    for (int i = 0; i < n; i++) {
        printf("%-15s %5d %5d %5d %5d\n", s[i].num, s[i].sum, s[i].a, s[i].b, s[i].c);
    }

    return 0;
}
