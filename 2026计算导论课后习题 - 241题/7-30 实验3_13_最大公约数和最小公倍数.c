/*
  @pintia psid=2101615993064542208 pid=2101615993299423284 compiler=GCC
  ProblemSet: 2026计算导论课后习题 - 241题
  Title: 实验3_13_最大公约数和最小公倍数
  https://pintia.cn/problem-sets/2101615993064542208/exam/problems/type/7?problemSetProblemId=2101615993299423284
*/
// @pintia code=start
#include <stdio.h>

int gcd(int a, int b);

int main(void)
{
    int m = 0, n = 0;
    if(scanf("%d %d",&m,&n) != 2) return 0;
    
    int gcd1 = gcd(m,n);
    int lcm = m/gcd1*n;

    printf("%d %d\n",gcd1,lcm);

    return 0;
}

int gcd(int a, int b)
{
    while (b != 0)
    {
        int r = a % b; // 求余数
        a = b;               // 被除数变成上一轮的除数
        b = r;               // 除数变成上一轮的余数
    }
    return a;                // 当 b 为 0 时，a 就是最大公约数
}

// @pintia code=end