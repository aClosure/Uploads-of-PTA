/*
  @pintia psid=2101615993064542208 pid=2101615993299423288 compiler=GCC
  ProblemSet: 2026计算导论课后习题 - 241题
  Title: 实验4_4_进制转换一
  https://pintia.cn/problem-sets/2101615993064542208/exam/problems/type/7?problemSetProblemId=2101615993299423288
*/
// @pintia code=start
#include <stdio.h>

int main()
{
    int n = 0, ret = 0;
    int div = 1;
    if(scanf("%d",&n)!=1) return 0;

    while(n>0)
    {
        ret = ret + (n%10)*div;
        n = n / 10;
        div = div * 2;
    }
    printf("%d\n", ret);

    return 0;
}
// @pintia code=end