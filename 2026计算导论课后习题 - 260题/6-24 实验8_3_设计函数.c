/*
  @pintia psid=2101615993064542208 pid=2101615993295229005 compiler=GCC
  ProblemSet: 2026计算导论课后习题 - 260题
  Title: 实验8_3_设计函数
  https://pintia.cn/problem-sets/2101615993064542208/exam/problems/type/6?problemSetProblemId=2101615993295229005
*/
// @pintia code=start
#define		MAX		100

void findMin(int M[][MAX],int x[],int n,int m)
{
    for(int i=0; i<m; i++)
    {
        int tmp = M[0][i];
        for(int j=0; j<n; j++)
        {
            if(M[j][i]<tmp)
            {
                // 这里可以用另外的中间变量存最小值……脑袋抽到直接改M[i][j]了…
                tmp = M[j][i];
            }
        }
        x[i] = tmp;
    }
}
// @pintia code=end