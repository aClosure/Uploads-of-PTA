/*
  @pintia psid=2101615993064542208 pid=2101615993299423281 compiler=GCC
  ProblemSet: 2026计算导论课后习题 - 241题
  Title: 实验3_10_同构数
  https://pintia.cn/problem-sets/2101615993064542208/exam/problems/type/7?problemSetProblemId=2101615993299423281
*/
// @pintia code=start
#include <stdio.h>

int main()
{
    int x = 0, x1 = 0, y = 0;
    int digit = 0, div = 1;
    scanf("%d",&x);
    x1 = x;

    while(x1>0){
        x1 /= 10;
        digit++;
    }

    if(x<1 || x>10000) printf("%d out of range",x);
    else
    {
        y = x*x;
        for(int i=0; i<digit; i++) div *= 10;
        if(y%div == x) printf("Yes");
        else printf("No");
    }

    return 0;
}
// @pintia code=end