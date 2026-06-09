/*#include<stdio.h>
int main()
{
	int n,count;
	scanf("%d",&n);
	shu(n);
	return 0;
}
void shu(int n){
	if()
	
	
}*/
#include <stdio.h>

int count = 0,i;


void generateSequences(int n, int last) {/*last不一定想得到，这里蕴含二分法思想*/ 
    count++;
    for ( i = 1; i <= last / 2; i++) {/*for循环开启了树的分支，如果没有for的话递归只有一条路线*/ 
        generateSequences(n, i);/*注意递归出口为循坏内的区间大小的比较（隐形条件）*/ 
    }
}

int main() {
    int n;
    scanf("%d", &n);

    generateSequences(n, n);

    printf("%d\n", count);

    return 0;
}


#include <stdio.h>

int count = 0;
// 用于存储已经计算过的结果
int dp[1001];

// 递归生成合法数列并计数
int generateSequences(int n, int last) {
    // 如果已经计算过，直接返回结果
    if (dp[last]!= 0) return dp[last];
    // 初始化当前last的结果为1
    dp[last] = 1;
    for (int i = 1; i <= last / 2; i++) {
        // 累加所有可能的子数列
        dp[last]+= generateSequences(n, i);
    }
    return dp[last];
}

int main() {
    int n;
    scanf("%d", &n);
    // 计算以n为起始的合法数列个数
    int ans = generateSequences(n, n);
    printf("%d\n", ans);
    return 0;
}
