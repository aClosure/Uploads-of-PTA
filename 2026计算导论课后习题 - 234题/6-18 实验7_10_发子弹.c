/*
  @pintia psid=2101615993064542208 pid=2101615993295228999 compiler=GCC
  ProblemSet: 2026计算导论课后习题 - 234题
  Title: 实验7_10_发子弹
  https://pintia.cn/problem-sets/2101615993064542208/exam/problems/type/6?problemSetProblemId=2101615993295228999
*/
// @pintia code=start
#include <stdio.h>
void distribute(int *bullets, int size, int number)
{
    for (int round = 0; round < number; round++) {
        for (int i = 0; i < size; i++) {
            if (bullets[i] % 2 != 0) {
                bullets[i] += 1;
            }
        }

        int half[size];
        for (int i = 0; i < size; i++) {
            half[i] = bullets[i] / 2;
        }

        for (int i = 0; i < size; i++) {
            bullets[i] = half[i] + half[(i - 1 + size) % size];
        }
    }
}
// @pintia code=end