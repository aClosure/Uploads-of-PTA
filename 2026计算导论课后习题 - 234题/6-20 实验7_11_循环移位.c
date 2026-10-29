/*
  @pintia psid=2101615993064542208 pid=2101615993295229001 compiler=GCC
  ProblemSet: 2026计算导论课后习题 - 234题
  Title: 实验7_11_循环移位
  https://pintia.cn/problem-sets/2101615993064542208/exam/problems/type/6?problemSetProblemId=2101615993295229001
*/
// @pintia code=start
#include <stdio.h>

void shift(int* array, int num, int size)
{
    for(int p=0; p<num; p++)
    {
        int current = array[0];

        for(int i=0; i<size; i++)
        {
            array[i] = array[i+1];
        }

        array[size-1] = current;
    }    
}
// @pintia code=end