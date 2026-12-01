/*
  @pintia psid=2101615993064542208 pid=2101615993295229004 compiler=GCC
  ProblemSet: 2026计算导论课后习题 - 260题
  Title: 实验7_15_二分查找递归实现
  https://pintia.cn/problem-sets/2101615993064542208/exam/problems/type/6?problemSetProblemId=2101615993295229004
*/
// @pintia code=start
int RecurBinarySearch( int a[] , int key , int left , int right )
{
    if(left<=right)
    {
        int middle = left + (right - left)/2;
        if(a[middle]>key)
        {
            right = middle - 1;
            return RecurBinarySearch(a, key, left, right);
        }
        else if(a[middle]<key)
        {
            left = middle + 1;
            return RecurBinarySearch(a, key, left, right);
        }
        else return middle;
    }
    else return -1;
}
// @pintia code=end