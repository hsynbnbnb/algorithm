#include <stdio.h>

void printType(int type) {
    switch (type) {
        case 1:
            printf("一、电信网络诈骗之仿冒身份类\n");
            break;
        case 2:
            printf("二、电信网络诈骗之购物类\n");
            break;
        case 3:
            printf("三、电信网络诈骗之活动类\n");
            break;
        case 4:
            printf("四、电信网络诈骗之利益诱惑类\n");
            break;
        case 5:
            printf("五、电信网络诈骗之虚构意外类\n");
            break;
        case 6:
            printf("六、电信网络诈骗之日常生活消费类\n");
            break;
        case 7:
            printf("七、电信网络诈骗之钓鱼木马病毒类\n");
            break;
        case 8:
            printf("八、电信网络诈骗之提供特定服务类\n");
            break;
        case 9:
            printf("九、电信网络诈骗之其他新型违法类\n");
            break;
        default:
            break;
    }
}

int main() {
    int n, m，i;
    scanf("%d %d", &n, &m);
    if (n < 1 || n > 9 || m < 1 || m > 9) {
        printf("Error");
    } else {
        for ( i = n; i <= m; i++) {
            printType(i);
        }
    }
    return 0;/*函数可以把各个大板块的知识给串通在一起，比如这里用到了分支结构与循环结构*/ 
}









