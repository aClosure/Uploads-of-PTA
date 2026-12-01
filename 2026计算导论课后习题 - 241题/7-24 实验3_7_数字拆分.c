/*
  @pintia psid=2101615993064542208 pid=2101615993299423278 compiler=GCC
  ProblemSet: 2026计算导论课后习题 - 241题
  Title: 实验3_7_数字拆分
  https://pintia.cn/problem-sets/2101615993064542208/exam/problems/type/7?problemSetProblemId=2101615993299423278
*/
// @pintia code=start
#include <stdio.h>

int main()
{
    int n = 0, ret[114] = {0};
    scanf("%d",&n);
    int len = 0, n1 = n;

    while(n1>0)
    {
        n1 /= 10;
        len++;
    }

    for(int i=0; i<len; i++)
    {
        ret[i] = n%10;
        n /= 10;
    }

    for(int i=0; i<len; i++)
    {
        if(i<len-1) printf("%d ",ret[len-i-1]);
        else printf("%d\n", ret[len-i-1]);
    }
    
    return 0;
}
// @pintia code=end