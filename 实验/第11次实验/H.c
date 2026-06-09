#include <stdio.h>
#include <string.h>
#include <stdlib.h>

#define MAX_LENGTH 80

// 比较函数，用于qsort
int compare(const void * a, const void * b) {
    return *(char *)a - *(char *)b;
}

int main() {
    char str[MAX_LENGTH];
    int i = 0;

    // 使用while循环输入字符串
    char ch;
    while ((ch = getchar())!= '\n') {
        str[i] = ch;
        i++;
    }
    str[i] = '\0';

    // 用于存储去重后的字符
    char unique[MAX_LENGTH];
    int uniqueIndex = 0;

    // 标记字符是否已经出现过
    int used[256] = {0};

    for (int j = 0; j < strlen(str); j++) {
        if (!used[(int)str[j]]) {/*int)str[j]为此字符的ASCII码
		used[(int)str[j]]是根据str[j]转换后的整数（即 ASCII 码值）作为索引来访问used数组中的元素。
当used[(int)str[j]]的值为 0 时，!used[(int)str[j]]为真。这是因为在逻辑运算中，0 被视为假（false），对假值取反就得到真值（true）。这种情况通常表示当前字符（由str[j]表示）是第一次出现，因为如果之前出现过，按照正常的去重逻辑，used数组中对应的元素应该已经被设置为 1 了。
当used[(int)str[j]]的值为非 0 时，!used[(int)str[j]]为假。因为非 0 值在逻辑运算中被视为真（true），对真值取反就得到假值（false）。这表示当前字符（由str[j]表示）已经出现过了，不需要再次处理（在去重等操作的场景下）。
如果在 if 语句中条件判断的值为 0，那么 if 语句块内的后续代码通常是不会运行的。*/ 
            used[(int)str[j]] = 1;
            unique[uniqueIndex] = str[j];
            uniqueIndex++;
        }
    }

    // 对去重后的字符数组进行排序
    qsort(unique, uniqueIndex, sizeof(char), compare);

    // 输出排序后的结果字符串
    for (int k = 0; k < uniqueIndex; k++) {
        putchar(unique[k]);
    }
    putchar('\n');

    return 0;
}
