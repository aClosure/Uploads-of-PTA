/*
  @pintia psid=2101615993064542208 pid=2101615993299423346 compiler=GCC
  ProblemSet: 2026计算导论课后习题 - 234题
  Title: 打印图形三
  https://pintia.cn/problem-sets/2101615993064542208/exam/problems/type/7?problemSetProblemId=2101615993299423346
*/
// @pintia code=start
#include <stdio.h>

int t = 0, l = 0, c = 0, n = 0;
int        l1 = 0, c1 = 0, n1 = 0;

void divline(void)
{
    int w = 1 + c*(n+1);
    for(int i=0; i<w; i++)
        {
            putchar('*');
        }
    putchar('\n');
}

int main()
{
    scanf("%d",&t);

    for(int i=0; i<t; i++)
    {
        scanf("%d%d%d",&l,&c,&n);    //l格行 c格列 n内点列 3内点行
        divline();

        for(l1=0; l1<l; l1++)
        {
            for(int p=0; p<3; p++)
            {
                printf("*");
                for(c1=0; c1<c; c1++)
                {
                    for(n1=0; n1<n; n1++)
                        printf(".");
                    printf("*");
                }
                printf("\n");
            }
            divline();
        }
    }

    return 0;
}
// @pintia code=end