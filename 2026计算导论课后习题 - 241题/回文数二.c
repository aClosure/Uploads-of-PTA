/*
  @pintia psid=2101615993064542208 pid=2101615993299423348 compiler=GCC
  ProblemSet: 2026计算导论课后习题 - 241题
  Title: 回文数二
  https://pintia.cn/problem-sets/2101615993064542208/exam/problems/type/7?problemSetProblemId=2101615993299423348
*/
// @pintia code=start
#include <stdio.h>

int main()
{
    int num = 0, len = 0;
    scanf("%d%d", &num, &len);

    int len1 = 1, div = 1;
    for (int i = 1; i < len; i++) len1 *= 10;

    int ok = 1;
    for (int i = 0; i < (len + 1) / 2; i++)
    {
        int left  = (num / len1) % 10;
        int right = (num / div)  % 10;
        printf("%d %d\n", left, right);

        if (left != right) { ok = 0; break; }

        len1 /= 10;
        div  *= 10;
    }

    printf(ok ? "Yes\n" : "No\n");
    return 0;
}
// @pintia code=end