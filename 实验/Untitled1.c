/*#include<stdio.h>
int main(){
	int i,sum=0;
	for(i=1;i<=3;i++){
		for(i=1;i<=3;i++){
			for(i=1;i<=3;i++){
				for(i=1;i<=3;i++){
					for(i=1;i<=3;i++){
						for(i=1;i<=3;i++){
							for(i=1;i<=3;i++){
								for(i=1;i<=3;i++){
									for(i=1;i<=3;i++){
										for(i=1;i<=3;i++){
											sum+=i
										}
									}
								}
							}
						}
					}
				}
			}
		}
		
	}
	
	
	
	i应该存在数组里面，这也是与找零钱问题的区别 
	
}*/
/*#include <stdio.h>

int main() {
    int n,i;
    scanf("%d", &n);

    int count = 0;  // 记录满足条件的方案总数
    int combinations[10];  // 用来存储一种配料组合情况

    // 10层循环来枚举10种配料的不同质量取值（1到3克）
    for (combinations[0] = 1; combinations[0] <= 3; combinations[0]++) {
        for (combinations[1] = 1; combinations[1] <= 3; combinations[1]++) {
            for (combinations[2] = 1; combinations[2] <= 3; combinations[2]++) {
                for (combinations[3] = 1; combinations[3] <= 3; combinations[3]++) {
                    for (combinations[4] = 1; combinations[4] <= 3; combinations[4]++) {
                        for (combinations[5] = 1; combinations[5] <= 3; combinations[5]++) {
                            for (combinations[6] = 1; combinations[6] <= 3; combinations[6]++) {
                                for (combinations[7] = 1; combinations[7] <= 3; combinations[7]++) {
                                    for (combinations[8] = 1; combinations[8] <= 3; combinations[8]++) {
                                        for (combinations[9] = 1; combinations[9] <= 3; combinations[9]++) {
                                            int sum = 0;
                                            // 计算当前组合的质量总和
                                            for ( i = 0; i < 10; i++) {
                                                sum += combinations[i];
                                            }
                                            if (sum == n) {*/
                                            /*	printf("%d\n", count);如果printf在这里的话 看下输出结果*/ 
                                            /*	for ( i = 0; i < 10; i++) {
                                                    printf("%d ", combinations[i]);
                                                }
                                                printf("\n");
                                                count++;*//*count++的运行顺序是先对所有调料进行遍历，若找到一组符合题意的解，则count+1，接着重复上述步骤运行*/
												/*也就是说count最后的值一定要在整个循环的最外面输出*/ 
                                       /*     }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }

    
    return 0;}*/
   /*
    for (combinations[0] = 1; combinations[0] <= 3; combinations[0]++) {
        for (combinations[1] = 1; combinations[1] <= 3; combinations[1]++) {
            for (combinations[2] = 1; combinations[2] <= 3; combinations[2]++) {
                for (combinations[3] = 1; combinations[3] <= 3; combinations[3]++) {
                    for (combinations[4] = 1; combinations[4] <= 3; combinations[4]++) {
                        for (combinations[5] = 1; combinations[5] <= 3; combinations[5]++) {
                            for (combinations[6] = 1; combinations[6] <= 3; combinations[6]++) {
                                for (combinations[7] = 1; combinations[7] <= 3; combinations[7]++) {
                                    for (combinations[8] = 1; combinations[8] <= 3; combinations[8]++) {
                                        for (combinations[9] = 1; combinations[9] <= 3; combinations[9]++) {
                                            int sum = 0;
                                            for (int i = 0; i < 10; i++) {
                                                sum += combinations[i];
                                            }
                                            if (sum == n) {
                                                for (int i = 0; i < 10; i++) {
                                                    printf("%d ", combinations[i]);
                                                }
                                                printf("\n");
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }

    return 0;
}*/
/*递归法解决*/

/*#include<stdio.h>
int main(){
	void k(int n){int sum=0;
		if(n==10){
			sum+=n;
		}		
	}	
}*/
#include <stdio.h>
#include <stdlib.h>

// 当前已确定的配料质量组合
int combinations[10];  int i;
// 记录满足条件的方案总数
int count = 0;  

// 递归函数用于枚举配料组合
void generateCombinations(int index, int sum, int n) {
    if (index == 10) {  // 已经确定了10种配料的质量,技巧：引用index变量统计当前递归的n值*/ 
        if (sum == n) {
            count++;
        }
        return;
    }
    for ( i = 1; i <= 3; i++) {
        combinations[index] = i;
        generateCombinations(index + 1, sum + i, n);
    }
}

// 输出满足条件的组合情况
void printCombinations(int n) {
    for (int combinations[0] = 1; combinations[0] <= 3; combinations[0]++) {
        for (int combinations[1] = 1; combinations[1] <= 3; combinations[1]++) {
            for (int combinations[2] = 1; combinations[2] <= 3; combinations[2]++) {
                for (int combinations[3] = 1; combinations[3] <= 3; combinations[3]++) {
                    for (int combinations[4] = 1; combinations[4] <= 3; combinations[4]++) {
                        for (int combinations[5] = 1; combinations[5] <= 3; combinations[5]++) {
                            for (int combinations[6] = 1; combinations[6] <= 3; combinations[6]++) {
                                for (int combinations[7] = 1; combinations[7] <= 3; combinations[7]++) {
                                    for (int combinations[8] = 1; combinations[8] <= 3; combinations[8]++) {
                                        for (int combinations[9] = 1; combinations[9] <= 3; combinations[9]++) {
                                            int sum = 0;
                                            for ( i = 0; i < 10; i++) {
                                                sum += combinations[i];
                                            }
                                            if (sum == n) {
                                                for ( i = 0; i < 10; i++) {
                                                    printf("%d ", combinations[i]);
                                                }
                                                printf("\n");
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
}

int main() {
    int n;
    scanf("%d", &n);

    generateCombinations(0, 0, n);
    printf("%d\n", count);
    printCombinations(n);

    return 0;
}




 
                                        	
                                        	
                                        	
                                        	
