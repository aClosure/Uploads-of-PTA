/*
  @pintia psid=2101615993064542208 pid=2101615993295228992 compiler=GCC
  ProblemSet: 2026计算导论课后习题 - 234题
  Title: 实验6_4_二进制转十进制
  https://pintia.cn/problem-sets/2101615993064542208/exam/problems/type/6?problemSetProblemId=2101615993295228992
*/
// @pintia code=start
#include <stdio.h>

int convert(int n)
{
    int ret = 0,temp = 0;
    int numPower = 1;
    if (n==0||n==1)
    {
        return n;
    }
    else
    {
        while(n>0)      // Attention! when the recursive condition is written in a circle, DO ATTENTION to the FOR usage.
        {
            temp = n%10;
            ret = ret + temp*numPower;
            numPower *= 2;
            n /= 10;
        }
        return ret;
    }
    
}
// @pintia code=end