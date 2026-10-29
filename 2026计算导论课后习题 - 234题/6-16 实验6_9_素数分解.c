/*
  @pintia psid=2101615993064542208 pid=2101615993295228997 compiler=GCC
  ProblemSet: 2026计算导论课后习题 - 234题
  Title: 实验6_9_素数分解
  https://pintia.cn/problem-sets/2101615993064542208/exam/problems/type/6?problemSetProblemId=2101615993295228997
*/
// @pintia code=start
#include <stdio.h>

void printFactor(int n, int p)
{
    if (p == 1) {
        printf("%d=", n);

        if (n == 1) {
            printf("1\n");
            return;
        }

        int d = 0;
        // 对于一个素数n，必然有≤根号n的因子
        for (d = 2; d * d <= n; d++) {
            if (n % d == 0)
                break;
        }

        if (d * d > n) {
            printf("%d\n", n);
            return;
        }

        printf("%d", d);
        printFactor(n / d, d);
        printf("\n");
        return;
    }
    else {
        int d;
        for (d = p; d * d <= n; d++) {
            if (n % d == 0)
                break;
        }

        if (d * d > n) {
            printf("*%d", n);
            
            return;
        }

        printf("*%d", d);
        printFactor(n / d, d);
    }
}


// @pintia code=end