/*
  @pintia psid=2101615993064542208 pid=2101615993295228995 compiler=GCC
  ProblemSet: 2026计算导论课后习题 - 234题
  Title: 实验6_7_最大公约数
  https://pintia.cn/problem-sets/2101615993064542208/exam/problems/type/6?problemSetProblemId=2101615993295228995
*/
// @pintia code=start
#include <stdio.h>

// a vivid example of Euclidean algorithm, 
// use mod to modify the divisior, 
// and use the smaller one to modify the dividend
int GCD(int a, int b)
{
    if (a%b==0)
    {
        return b;
    }
    return GCD(b, a%b);
}
// @pintia code=end