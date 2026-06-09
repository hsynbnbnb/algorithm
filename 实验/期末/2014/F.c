#include<stdio.h>
int main()
{
	int i,n;
	scanf("%d",&n);
	int re=0;
	while(n>0){
		re=re*10+n%10;
		n/=10;
	}
	int arr[4];
for(i=0;i<4;i++){
	arr[i]=re%10;
	re/=10;
}
for(i=0;i<4;i++){
	if(arr[i]<=8){

	printf("%d",8-arr[i]);}
	else if(arr[i]>8)}
	 if(re==8888){printf("8");
	for(i=0;i<4;i++){
			printf("%d",8-arr[i]);}}
	
return 0;}
/*顺序将数字存入数组的方法：先倒序后存入*/
/*8887 1   8889  79999  大于8888后会输出5位数     6999       */
/*一定要先写几个测试点发现规律，然后研究算法思路，不然写到这里还要再去写测试点调试，导致思路混乱*/ 

#include <stdio.h>
#include <stdlib.h>

// 计算数字的位数
int countDigits(int num) {
    int count = 0;
    while (num > 0) {
        num /= 10;
        count++;
    }
    return count;
}

// 生成一个各位数字都是8的数，其位数与给定数字num的位数相同
int generateAllEight(int num) {
    int digit_count = countDigits(num);
    int result = 0;
    for (int i = 0; i < digit_count; i++) {
        result = result * 10 + 8;
    }
    return result;
}

int main() {
    int a;
    scanf("%d", &a);/*输入123*/ 
    int all_eight = generateAllEight(a);
    int i;
    for (i = 1; ; i++) {
        int sum = a + i;
        int flag = 1;
        int temp_sum = sum;
        while (temp_sum > 0) {
            if (temp_sum % 10!= 8) {/*最终会发现当 i = 765 时，sum = 123 + 765 = 888
			此时内层 while 循环检查各位数字都是 8，flag 保持为 1，就会输出 765，这个 765 就是 123 的最小合发数*/
                flag = 0;
                break;
            }
            temp_sum /= 10;
        }
        if (flag) {
            printf("%d\n", i);
            break;
        }
    }

    return 0;
/*算法逻辑：暴力枚举，数据结构（数组，变量的定义）*/ 






















 
