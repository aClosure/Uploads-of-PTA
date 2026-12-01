/*
  @pintia psid=2101615993064542208 pid=2101615993295229009 compiler=GCC
  ProblemSet: 2026计算导论课后习题 - 260题
  Title: 实验10_1_英超一
  https://pintia.cn/problem-sets/2101615993064542208/exam/problems/type/6?problemSetProblemId=2101615993295229009
*/
// @pintia code=start
int getScore(char *s)
{
    int score = 0;
    while(*s!='\0')
    {
        if(*s=='W') score = score +3;
        else if(*s=='D') score++;
        *s++;
    }

    return score;
}
// @pintia code=end