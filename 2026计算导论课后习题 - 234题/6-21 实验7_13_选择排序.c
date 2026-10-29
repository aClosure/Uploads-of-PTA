/*
  @pintia psid=2101615993064542208 pid=2101615993295229002 compiler=GCC
  ProblemSet: 2026计算导论课后习题 - 234题
  Title: 实验7_13_选择排序
  https://pintia.cn/problem-sets/2101615993064542208/exam/problems/type/6?problemSetProblemId=2101615993295229002
*/
// @pintia code=start
#include <stdio.h>

int findMin(int data[])
{
    int num = (sizeof(data)/sizeof(data[0]));
    int min0 = 0;
    for(int p=0; p<num; p++)
    {
        min0 = data[p+1];
        if(data[p]<min0) min0 = data[p]; 
    }
    for(int k=0; k<num; k++)
    {
        if(min0==data[k]) min0 = k;
    }

    return min0;
}

void outputData(int data[], int elementCount)
{
    int num = (sizeof(data)/sizeof(data[0]));
    for(int p=0; p<num; p++)
    {
        if(p<num-1) printf("%d ",data[p]);
        else printf("%d\n",data[p]);
    }
}

void SelectSort(int data[], int elementCount)
{
    int min0 = findmin(data);
    int current = 0;
    for(int t=0; t<elementCount; t++)
    {
        if(data[t]<data[min0])
        {
            current = data[t];
            data[t] = data[min0];
        }
    }
    outputData(data, elementCount);
}
// @pintia code=end