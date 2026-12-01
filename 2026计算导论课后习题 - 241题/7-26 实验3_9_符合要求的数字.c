/*
  @pintia psid=2101615993064542208 pid=2101615993299423280 compiler=GCC
  ProblemSet: 2026计算导论课后习题 - 241题
  Title: 实验3_9_符合要求的数字
  https://pintia.cn/problem-sets/2101615993064542208/exam/problems/type/7?problemSetProblemId=2101615993299423280
*/
// @pintia code=start
#include <stdio.h>

int main()
{
    int n = 0, m = 0;
    int sum = 0, temp = 0;
    scanf("%d%d",&n,&m);

    for(int i = 1; i<=n; i++)
    {
        sum = 0;
        temp = i;
        while(temp>0){
            sum += (temp%10)*(temp%10);
            temp /= 10;
        }
        if(i/m == sum)
        {
            printf("%d\n",i);
        }
    }

    return 0;
}
// @pintia code=end