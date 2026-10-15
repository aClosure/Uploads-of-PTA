/*
  @pintia psid=2101615993064542208 pid=2101615993295228994 compiler=GCC
  ProblemSet: 2026计算导论课后习题 - 234题
  Title: 实验6_6_数列求值
  https://pintia.cn/problem-sets/2101615993064542208/exam/problems/type/6?problemSetProblemId=2101615993295228994
*/
// @pintia code=start
#include <stdio.h>

int evaluation(int n, int a)
{
    if (n == -1)
        return 1;
    return 1 + a * evaluation(n - 1, a);
}

// the downstairs uses FOR to solve:

// int evaluation(int n, int a)
// {
//     int sum = 0;
//     int temp = 1;

//     for (int p=0; p<=(n+1); p++)
//     {
//         sum += temp;
//         temp *= a;
//     }
    
    
//     return sum;
// }
// @pintia code=end