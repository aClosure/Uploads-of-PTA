/*
  @pintia psid=2101615993064542208 pid=2101615993299423283 compiler=GCC
  ProblemSet: 2026计算导论课后习题 - 241题
  Title: 实验3_12_上机考试
  https://pintia.cn/problem-sets/2101615993064542208/exam/problems/type/7?problemSetProblemId=2101615993299423283
*/
// @pintia code=start
#include <stdio.h>

int main()
{
    int m = 0, n = 0;
    int solved = 0;
    scanf("%d %d",&m,&n);

    for(int i=0; i<=m; i++)
    {
        for(int p=0; p<=(m-i); p++)
        {
            for(int q=0; q<=(m-i-p); q++)
            {
                solved = i*2 + p*3 + q + (m-i-p-q)*4;
                if(solved == n)
                {
                    if(p>=0&&(m-i-p-q)>=0)
                        printf("%d %d %d\n",i,p,(m-i-p-q));
                }
            }
        }   
    }

    return 0;
}
// @pintia code=end