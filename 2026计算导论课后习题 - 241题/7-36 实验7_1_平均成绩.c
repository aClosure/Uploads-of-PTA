/*
  @pintia psid=2101615993064542208 pid=2101615993299423290 compiler=GCC
  ProblemSet: 2026计算导论课后习题 - 241题
  Title: 实验7_1_平均成绩
  https://pintia.cn/problem-sets/2101615993064542208/exam/problems/type/7?problemSetProblemId=2101615993299423290
*/
// @pintia code=start
#include <stdio.h>

int main()
{
    int n = 0, grade = 0;
    double ave = 0;
    if(scanf("%d",&n)!=1) return 0;
    getchar();

    for(int i=0; i<n; i++)
    {
        if(scanf("%d", &grade)!=1) return 0;
        ave += grade;
    }

    printf("%.2lf\n", (ave/n)*1.0);

    return 0;
}
// @pintia code=end