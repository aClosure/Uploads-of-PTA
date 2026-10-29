/*
  @pintia psid=2101615993064542208 pid=2101615993299423325 compiler=GCC
  ProblemSet: 2026计算导论课后习题 - 234题
  Title: 评优
  https://pintia.cn/problem-sets/2101615993064542208/exam/problems/type/7?problemSetProblemId=2101615993299423325
*/
// @pintia code=start
#include <stdio.h>

int main()
{
    float a = 0, b = 0, c = 0;
    float min = 0;
    float sum = 0;
    scanf("%f%f%f",&a,&b,&c);

    min = a;
    if(b<min) min = b;
    if(c<min) min = c;

    sum = a + b + c - min;
    printf("%.1f",sum/2);

    return 0;
}
// @pintia code=end