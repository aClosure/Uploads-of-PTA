/*
  @pintia psid=2101615993064542208 pid=2101615993299423289 compiler=GCC
  ProblemSet: 2026计算导论课后习题 - 241题
  Title: 实验4_5_求幂值
  https://pintia.cn/problem-sets/2101615993064542208/exam/problems/type/7?problemSetProblemId=2101615993299423289
*/
// @pintia code=start
#include <stdio.h>
#include <math.h>

int main()
{
    double x = 0, sum = 1;
    double n = 1, f = 1;
    if(scanf("%lf", &x)!=1) return 0;
    double temp = x;

    // 增量法, 凡是“后一项能由前一项乘/除以某个简单因子得到”的级数都适用.
    // 不再单独维护一个简单级数的算法。
    while(fabs(temp)>=1e-8)
    {
        sum = sum + temp;
        n++;
        temp = (temp*x)/n;
    }

    printf("%.4lf\n", sum);

    return 0;
}
// @pintia code=end