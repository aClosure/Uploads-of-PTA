/*
  @pintia psid=2101615993064542208 pid=2101615993299423350 compiler=GCC
  ProblemSet: 2026计算导论课后习题 - 241题
  Title: 第十届黄龙士杯世界女子围棋赛
  https://pintia.cn/problem-sets/2101615993064542208/exam/problems/type/7?problemSetProblemId=2101615993299423350
*/
// @pintia code=start
#include <stdio.h>

int main()
{
    int x = 0, y = 0;
    scanf("%d%d",&x,&y);

    int rankA = 6-x, rankB = 6-y;
    for(int c=1; c<=6; c++)
    {
        if(c==rankA||c==rankB) continue;
        
        for(int d=1; d<=6; d++)
        {
            if(d==rankA||d==rankB||d==c) continue;
            for(int e=1; e<=6; e++)
            {
                if(e==rankA||e==rankB||e==c||e==d) continue;
                for(int f=1; f<=6; f++)
                {
                    if(f==rankA||f==rankB||f==c||f==d||f==e) continue;
                    else
                    {
                        printf("%d %d %d %d %d %d\n",rankA,rankB,c,d,e,f);
                        break;
                    }
                }
            }
        }
    }

    return 0;
}
// @pintia code=end