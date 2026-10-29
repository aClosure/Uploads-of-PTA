/*
  @pintia psid=2101615993064542208 pid=2101615993295229000 compiler=GCC
  ProblemSet: 2026计算导论课后习题 - 234题
  Title: 实验7_12_插入排序
  https://pintia.cn/problem-sets/2101615993064542208/exam/problems/type/6?problemSetProblemId=2101615993295229000
*/
// @pintia code=start
#include <stdio.h>

void InsertSort(int a[], int n)
{
    int p = 0, j = 0;

    for(p=1; p<n; p++)
    {
		int current = a[p];
		j = p - 1;

		while(current<a[j]&&j>=0)
		{
			a[j+1] = a[j];
			j--;
		}
		a[j+1] = current;

		for(int k = 0; k<n; k++)
		{
			if(k<n-1) printf("%d ",a[k]);
			else printf("%d\n",a[k]);
		}
    }
}
// @pintia code=end