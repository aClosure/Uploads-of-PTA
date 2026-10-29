/*
  @pintia psid=2101615993064542208 pid=2101615993299423326 compiler=GCC
  ProblemSet: 2026计算导论课后习题 - 234题
  Title: 二人争产问题
  https://pintia.cn/problem-sets/2101615993064542208/exam/problems/type/7?problemSetProblemId=2101615993299423326
*/
// @pintia code=start
#include <stdio.h>

int main()
{
    int c1 = 0, c2 = 0, e = 0;
    int temp = 0;
    scanf("%d%d%d",&c1,&c2,&e);

    if(e<=c1)
    {
        temp = e/2;
        c1 = c2 = temp;
    }
    else if(e<=c2)
    {
        c1 /= 2;
        c2 = e-c1;
    }
    else
    {
        temp = e - c2;
        c1 = (c1 + temp)/2;
        c2 = e - c1;
    }

    printf("%d %d",c1,c2);

    return 0;
}
// @pintia code=end