/*
  @pintia psid=2101615993064542208 pid=2101615993295228998 compiler=GCC
  ProblemSet: 2026计算导论课后习题 - 234题
  Title: 实验7_9_简单排序
  https://pintia.cn/problem-sets/2101615993064542208/exam/problems/type/6?problemSetProblemId=2101615993295228998
*/
// @pintia code=start
#include <stdio.h>

void bubbleSort(int a[],int n)
{
    int temp = 0;
    for(int i=0; i<n; i++)
    {
        for(int j=0; j<n-1-i; j++)
        {
            if(a[j]>a[j+1])
            {
                temp = a[j+1];
                a[j+1] = a[j];
                a[j] = temp;
            }
        }        
    }
}

void outputData(int data[],int elementCount)
{
    for(int i=0; i<elementCount; i++)
    {
        if(i<(elementCount-1)) printf("%d ",data[i]);
        else printf("%d",data[i]);        
    }
}
// @pintia code=end