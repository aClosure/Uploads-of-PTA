/*
  @pintia psid=2101615993064542208 pid=2101615993295229012 compiler=GCC
  ProblemSet: 2026计算导论课后习题 - 260题
  Title: 实验10_4_设计函数 locatesubstr
  https://pintia.cn/problem-sets/2101615993064542208/exam/problems/type/6?problemSetProblemId=2101615993295229012
*/
// @pintia code=start
#include <stdio.h>
#include <stdlib.h>

char *locatesubstr(char *str1, char *str2)
{
    char *p1, *p2;

    if (*str2 == '\0') return str1;
    while (*str1 != '\0')
    {
        p1 = str1;
        p2 = str2;

        while (*p2 != '\0' && *p1 == *p2)
        {
            p1++;
            p2++;
        }

        if (*p2 == '\0') return str1;

        str1++;
    }

    return NULL;
}
// @pintia code=end