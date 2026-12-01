/*
  @pintia psid=2101615993064542208 pid=2101615993295229011 compiler=GCC
  ProblemSet: 2026计算导论课后习题 - 260题
  Title: 实验10_3_动态内存分配函数_2
  https://pintia.cn/problem-sets/2101615993064542208/exam/problems/type/6?problemSetProblemId=2101615993295229011
*/
// @pintia code=start
#include <stdio.h>
#include <stdlib.h>

char **create1(int n)
{
    char *str = malloc(n*sizeof(char *));
    if(str == NULL) return NULL;
    return str;
}

void create2(char **strPtr, int n)
{
    for(int i=0; i<n; i++)
    {
        strPtr[i] = malloc((n+1)*sizeof(char));
        if(strPtr[i] == NULL) return;
    }
}

void fill(char **strPtr, int n)
{
    int i = 0, j = 0;
    int L = 2*n + 1;
    int last = 0;

    for(i=0; i<L; i++)
    {
        for(j=0; j<L; j++)
            strPtr[i][j] = ' ';
        strPtr[i][L] = '\0';
    }
    strPtr[0][n] = 'X';

    for (i = 1; i < n; i++)
    {
        strPtr[i][n - i] = '/';
        strPtr[i][n + i] = '\\';
    }

    strPtr[n][0] = 'X';
    strPtr[n][2 * n] = 'X';

    for (i = n + 1; i < 2 * n; i++)
    {
        strPtr[i][i - n] = '\\';
        strPtr[i][2 * n - (i - n)] = '/';
    }

    strPtr[2 * n][n] = 'X';

    for (i = 0; i < L; i++)
    {
        if (i <= n)
            last = n + i;
        else
            last = 3 * n - i;

        strPtr[i][last + 1] = '\0';
    }
}
// @pintia code=end