/*
  @pintia psid=2101615993064542208 pid=2101615993295229006 compiler=GCC
  ProblemSet: 2026计算导论课后习题 - 260题
  Title: 实验9_5_反向打印字符串
  https://pintia.cn/problem-sets/2101615993064542208/exam/problems/type/6?problemSetProblemId=2101615993295229006
*/
// @pintia code=start
// 想了半天这是个什么反转
// 结果是先一直推进到字符串末尾，然后在递归返回的过程中，从后往前输出。
void reversePrint(char str[])
{
    if(*str == '\0') return;

    reversePrint(str + 1);
    putchar(*str);
}
// @pintia code=end