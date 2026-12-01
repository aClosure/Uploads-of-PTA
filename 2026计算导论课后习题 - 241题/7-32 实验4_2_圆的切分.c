/*
  @pintia psid=2101615993064542208 pid=2101615993299423286 compiler=GCC
  ProblemSet: 2026计算导论课后习题 - 241题
  Title: 实验4_2_圆的切分
  https://pintia.cn/problem-sets/2101615993064542208/exam/problems/type/7?problemSetProblemId=2101615993299423286
*/
// @pintia code=start
#include <stdio.h>

// 1->2; 2->4; 3->7; 4->11; 
int main()
{
    int n = 0, i = 0, sum = 1;
    if(scanf("%d",&n)!=1) return 0;

    while(i<n)
    {
        i++;
        sum = sum + i;
    }

    printf("%d\n",sum);

    return 0;
}
// @pintia code=end