/*
  @pintia psid=2101615993064542208 pid=2101615993299423279 compiler=GCC
  ProblemSet: 2026计算导论课后习题 - 241题
  Title: 实验3_8_位数对调
  https://pintia.cn/problem-sets/2101615993064542208/exam/problems/type/7?problemSetProblemId=2101615993299423279
*/
// @pintia code=start
#include <stdio.h>
#include <math.h>

int main()
{
    int n = 0;
    scanf("%d",&n);

    if(n%10 == 0) printf("The number cannot be changed.\n");
    else
    {
        int a[20];
        int len = 0;
        int n1 = n;

        while(n1>0)
        {
            a[len++] = n1%10;
            n1/=10;
        }

        for(int i=0; i<len; i++)
        {
            printf("%d",a[i]);
        }
        printf("\n");
    }

    return 0;
}
// @pintia code=end