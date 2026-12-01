/*
  @pintia psid=2101615993064542208 pid=2101615993299423287 compiler=GCC
  ProblemSet: 2026计算导论课后习题 - 241题
  Title: 实验4_3_回文数
  https://pintia.cn/problem-sets/2101615993064542208/exam/problems/type/7?problemSetProblemId=2101615993299423287
*/
// @pintia code=start
#include <stdio.h>

int main()
{
    int n = 0;
    int temp = 0, m = 0;
    if(scanf("%d",&n)!=1) return 0;

    temp = n;
    while(temp>0)
    {
        m = m*10 + temp%10;
        temp = temp/10;
    }

    if(m==n) printf("Yes\n");
    else printf("No\n");

    return 0;
}
// @pintia code=end