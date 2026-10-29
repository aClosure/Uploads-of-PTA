/*
  @pintia psid=2101615993064542208 pid=2101615993295228996 compiler=GCC
  ProblemSet: 2026计算导论课后习题 - 234题
  Title: 实验6_8_整数逆序输出
  https://pintia.cn/problem-sets/2101615993064542208/exam/problems/type/6?problemSetProblemId=2101615993295228996
*/
// @pintia code=start
#include <stdio.h>

void reverse(int n)
{
	int ret = 0, div = 10;
	do
	{
		ret = n%div;
		n /= div;
		printf("%d",ret);
		ret = 0;
	}while(n>0);

}
// @pintia code=end