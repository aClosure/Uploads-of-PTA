/*
  @pintia psid=2101615993064542208 pid=2101615993299423328 compiler=GCC
  ProblemSet: 2026计算导论课后习题 - 234题
  Title: 非字母数字计数
  https://pintia.cn/problem-sets/2101615993064542208/exam/problems/type/7?problemSetProblemId=2101615993299423328
*/
// @pintia code=start
#include <stdio.h>

int main()
{
    char c = 0;
    int i = 0;

    while((c = getchar()) != '\n'&&c !=EOF)
    {
        if((c>=48&&c<=57)||(c>=65&&c<=90)||(c>=97&&c<=122))
        {
            putchar(c);
        }
        else
        {
            i++;
        }
    }
    printf("\n%d",i);

    return 0;
}
// @pintia code=end