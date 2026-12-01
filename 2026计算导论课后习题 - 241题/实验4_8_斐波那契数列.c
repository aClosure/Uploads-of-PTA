/*
  @pintia psid=2101615993064542208 pid=2101615993299423317 compiler=GCC
  ProblemSet: 2026计算导论课后习题 - 241题
  Title: 实验4_8_斐波那契数列
  https://pintia.cn/problem-sets/2101615993064542208/exam/problems/type/7?problemSetProblemId=2101615993299423317
*/
// @pintia code=start
#include <stdio.h>

int fibonacci(int n);

int main()
{
    int n = 0, ret = 0;
    if(scanf("%d", &n)!=1) return 0;

    ret = fibonacci(n);
    printf("%d", ret);

    return 0;
}

int fibonacci(int n)
{
    int p = 0;
    int a = 0, b = 1;
    // 模运算对加法可分配！
    for(int i=1; i<=n; i++)
    {
        p = (a + b) % 101;
        a = b;
        b = p;
    }
    return a;
}
// @pintia code=end