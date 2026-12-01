/*
  @pintia psid=2101615993064542208 pid=2101615993299423285 compiler=GCC
  ProblemSet: 2026计算导论课后习题 - 241题
  Title: 实验4_1_韩信点兵
  https://pintia.cn/problem-sets/2101615993064542208/exam/problems/type/7?problemSetProblemId=2101615993299423285
*/
// @pintia code=start
#include <stdio.h>

int main()
{
    int n = 0;
    const int ROW1 = 5, ROW2 = 6, ROW3 = 7, ROW4 = 11;
    if(scanf("%d",&n)!=1) return 0;

    for(int i = n; ; i++)
    {
        if(i%ROW1==1)
        {
            if(i%ROW2==5)
            {
                if(i%ROW3==6)
                {
                    if(i%ROW4==10)
                    {
                        printf("%d\n",i);
                        break;
                    }
                }
            }
        }
        else continue;
    }

    return 0;
}
// @pintia code=end