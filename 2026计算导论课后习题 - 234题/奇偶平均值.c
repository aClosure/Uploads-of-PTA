/*
  @pintia psid=2101615993064542208 pid=2101615993299423327 compiler=GCC
  ProblemSet: 2026计算导论课后习题 - 234题
  Title: 奇偶平均值
  https://pintia.cn/problem-sets/2101615993064542208/exam/problems/type/7?problemSetProblemId=2101615993299423327
*/
// @pintia code=start
#include <stdio.h>

int main()
{
    float sum1 = 0, sum2 = 0;
    int n = 0, temp = 0;
    int count1 = 0, count2 = 0;

    scanf("%d",&n);
    for(int i=0; i<n; i++)
    {
        scanf("%d",&temp);
        if(temp%2!=0)
        {
            sum1 += temp;
            count1++;
        }
        else
        {
            sum2 += temp;
            count2++;
        }
    }
    printf("%.1f %.1f",(sum1/count1)*1.0,(sum2/count2)*1.0);
    
    return 0;
}
// @pintia code=end