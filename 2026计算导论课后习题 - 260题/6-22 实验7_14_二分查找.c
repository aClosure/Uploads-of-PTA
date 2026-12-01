/*
  @pintia psid=2101615993064542208 pid=2101615993295229003 compiler=GCC
  ProblemSet: 2026计算导论课后习题 - 260题
  Title: 实验7_14_二分查找
  https://pintia.cn/problem-sets/2101615993064542208/exam/problems/type/6?problemSetProblemId=2101615993295229003
*/
// @pintia code=start
int BinarySearch(int a[], int n, int key)
{
    int left = 0, right = n-1;
    while(left<=right)
    {
        int middle = (left+right)/2;
        if(a[middle]>key) right = middle - 1;
        else if(a[middle]<key) left = middle + 1;
        else return middle;
    }

    return -1;
}
// @pintia code=end