/*
  @pintia psid=2101615993064542208 pid=2101615993295228993 compiler=GCC
  ProblemSet: 2026计算导论课后习题 - 234题
  Title: 实验6_5_二进制的位数
  https://pintia.cn/problem-sets/2101615993064542208/exam/problems/type/6?problemSetProblemId=2101615993295228993
*/
// @pintia code=start
#include <stdio.h>

// the function successfully avoids the collapse of int, thanks to the power of math!
int countBinary(int n)
{
    int count = 0;

    if (n == 0)
        return 1;

    while (n > 0)
    {
        n /= 2;
        count++;
    }

    return count;
}
// the downstairs is the former image, but crush into the collpase of long long int.

// int countBinary(int n)
// {
//     int temp = 0, i = 0;
//     long long int ret = 0;
//     unsigned long long int power = 1;

//     if (n==0)
//     {
//         return 1;
//     }
//     else
//     {
//         while (n>0)
//         {
//             temp = n%2;
//             n = n/2;
//             ret += temp*power;
//             power *= 10;
//         }

//         while (ret>0)
//         {
//             ret /= 10;
//             i++;
//         }

//         return i;
//     }
    
// }
// @pintia code=end