/*
  @pintia psid=2101615993064542208 pid=2101615993299423277 compiler=GCC
  ProblemSet: 2026计算导论课后习题 - 234题
  Title: 实验3_6_打印图形一
  https://pintia.cn/problem-sets/2101615993064542208/exam/problems/type/7?problemSetProblemId=2101615993299423277
*/
// @pintia code=start
#include <stdio.h>

int l = 0, c = 0;

void divline(void)
{
    int w = 6*c + 1;
    for(int i=0; i<w; i++)
    {
        if(i==0||(i+1)%6==0) printf("|");
        else                 printf("*");
    }
}

int main()
{
    scanf("%d%d",&l,&c);
    divline();

    

    return 0;
}
// @pintia code=end