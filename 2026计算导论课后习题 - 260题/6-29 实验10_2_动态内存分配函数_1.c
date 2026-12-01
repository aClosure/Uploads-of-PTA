/*
  @pintia psid=2101615993064542208 pid=2101615993295229010 compiler=GCC
  ProblemSet: 2026计算导论课后习题 - 260题
  Title: 实验10_2_动态内存分配函数_1
  https://pintia.cn/problem-sets/2101615993064542208/exam/problems/type/6?problemSetProblemId=2101615993295229010
*/
// @pintia code=start
#include <stdio.h>
#include <stdlib.h>

int *create(int n)
{
    int *array = malloc(n*sizeof(int));
    if (array == NULL) return NULL;
    return array;
}

void cal(int *array, int size)
{
    int sum = 0, min = 100000, max = 0;

    for(int i=0; i<size; i++)
    {
        scanf("%d", &array[i]);
        sum += array[i];
    }
    for(int j=0; j<size; j++)
    {
        if(min>array[j]) min = array[j];
        if(max<array[j]) max = array[j];
    }

    printf("%d\n%.2f\n%d\n%d\n", sum, (float)sum/size, max, min);
}
// @pintia code=end