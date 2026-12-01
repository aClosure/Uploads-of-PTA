/*
  @pintia psid=2101615993064542208 pid=2101615993295229002 compiler=GCC
  ProblemSet: 2026计算导论课后习题 - 260题
  Title: 实验7_13_选择排序
  https://pintia.cn/problem-sets/2101615993064542208/exam/problems/type/6?problemSetProblemId=2101615993295229002
*/
// @pintia code=start
void selectSort(int a[], int n)
{
    int tmp = 0, min = 0;
    for(int i=0; i<n-1; i++)
    {
        tmp = a[i];
        min = findMin(a, i, n-1);
        a[i] = a[min];
        a[min] = tmp;
        outputData(a, n);
    }
}

int findMin(int data[], int startLoc, int endLoc)
{
    int min = startLoc;
    for(int i=startLoc; i<=endLoc; i++)
        if(data[min]>data[i]) min = i;
    return min;
}

void outputData(int data[], int elementCount)
{
    for(int i=0; i<elementCount; i++)
    {
        if(i<elementCount-1) printf("%d ", data[i]);
        else                 printf("%d\n", data[i]);
    }
}
// @pintia code=end