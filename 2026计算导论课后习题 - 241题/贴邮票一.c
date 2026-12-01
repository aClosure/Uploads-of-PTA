/*
  @pintia psid=2101615993064542208 pid=2101615993299423349 compiler=GCC
  ProblemSet: 2026计算导论课后习题 - 241题
  Title: 贴邮票一
  https://pintia.cn/problem-sets/2101615993064542208/exam/problems/type/7?problemSetProblemId=2101615993299423349
*/
// @pintia code=start
#include <stdio.h>

int main()
{
    int n = 0;
    int found = 0;  // good use of a flag
    while(scanf("%d",&n)==1 && n!=-1)
    {
        found = 0;
        for(int i=n/8; i>=0 && !found; i--)
        {
            for(int p=0; p<=n/6; p++)
            {
                if((i*8+p*6)==n)
                {
                    printf("%d %d\n",i,p);
                    found = 1;
                    break;
                }
            }
        }
        if(!found) printf("-1\n");
    }
    
    return 0;
}
// @pintia code=end