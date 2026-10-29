/*
  @pintia psid=2101615993064542208 pid=2101615993299423329 compiler=GCC
  ProblemSet: 2026计算导论课后习题 - 234题
  Title: 打印图形五
  https://pintia.cn/problem-sets/2101615993064542208/exam/problems/type/7?problemSetProblemId=2101615993299423329
*/
// @pintia code=start
#include <stdio.h>

int main(void) {
    int l, c;
    scanf("%d %d", &l, &c);

    for (int i = 0; i <= 2 * l; ++i) {
        // 输出横线行
        for (int j = 0; j <= 2 * c; ++j) {
            putchar(j % 2 == 0 ? '*' : '+');
            if (j < 2 * c) {
                printf("--");
            }
        }
        putchar('\n');

        // 如果不是最后一条横线，输出空格行
        if (i < 2 * l) {
            for (int j = 0; j <= 2 * c; ++j) {
                putchar('*');
                if (j < 2 * c) {
                    printf("  ");
                }
            }
            putchar('\n');
        }
    }

    return 0;
}
// @pintia code=end