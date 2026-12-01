/*
  @pintia psid=2101615993064542208 pid=2101615993299423282 compiler=GCC
  ProblemSet: 2026计算导论课后习题 - 241题
  Title: 实验3_11_鸡兔同笼吗？
  https://pintia.cn/problem-sets/2101615993064542208/exam/problems/type/7?problemSetProblemId=2101615993299423282
*/
// @pintia code=start
#include <stdio.h>

int main()
{
    int m = 0, n = 0;
    int legs = 0;
    scanf("%d %d",&m,&n);

    for(int i=0; i<n; i++)
    {
        for(int p=0; p<(n-i); p++)
        {
            legs = i*2 + p*4 + (m-i-p)*6;
            if(legs == n)
            {
                if(p>=0&&(m-i-p)>=0)
                    printf("%d %d %d\n",i,p,(m-i-p));
            }
        }   
    }

    return 0;
}
// @pintia code=end