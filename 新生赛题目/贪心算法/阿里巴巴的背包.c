#include <stdio.h>
#include <stdlib.h>

/*定义结构体表示每堆金币的重量和价值*/
typedef struct {
    int weight;
    int value;
    double unit_value;
} Gold;

/* 比较函数，用于qsort，按照单位价值从大到小排序*/
int compare(const void *a, const void *b) {
    /*return(*(Gold *)a->unit_value-*(Gold *)b->unit_value)  ;*/
   
    return ((Gold *)b)->unit_value - ((Gold *)a)->unit_value;
/*-> 操作符的作用本质上结合了两个操作：首先对指针进行解引用以获取它所指向的结构体对象，然后访问该结构体对象中指定的成员。*/
   
   
   
    /*Gold *c = (Gold *)a;
    Gold *d = (Gold *)b;
    if (c->unit_value < d->unit_value) return 1;
    if (c->unit_value > d->unit_value) return -1;
    return 0;
}*/

int main() {
    int n, t;
    scanf("%d %d", &n, &t);
    Gold *golds = (Gold *)malloc(n * sizeof(Gold));
    for (int i = 0; i < n; i++) {
        scanf("%d %d", &golds[i].weight, &golds[i].value);
        golds[i].unit_value = (double)golds[i].value / golds[i].weight;
    }
    /* 按照单位价值排序*/
    qsort(golds, n, sizeof(Gold), compare);

    double total_value = 0;
    for (int i = 0; i < n; i++) {
        if (t >= golds[i].weight) {
            /*如果背包容量大于等于当前这堆金币重量，全部装入*/
            total_value += golds[i].value;
            t -= golds[i].weight;
        } else {
            /*如果背包容量小于当前这堆金币重量，装入部分金币*/
            total_value += golds[i].unit_value * t;
            break;
        }
    }
    printf("%.2lf\n", total_value);
    free(golds);
    return 0;
}


/*正常思路：将m v存入两个数组，用第三个数组装单价，排序，那么怎么将第三个数组排序的结果映射到两个数组上呢？*/ 
