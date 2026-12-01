/*
  @pintia psid=2101615993064542208 pid=2101615993295229008 compiler=GCC
  ProblemSet: 2026计算导论课后习题 - 260题
  Title: 实验9_7_设计函数int getVowel(char str[],char vowel[]);
  https://pintia.cn/problem-sets/2101615993064542208/exam/problems/type/6?problemSetProblemId=2101615993295229008
*/
// @pintia code=start
int getVowel(char str[], char vowel[])
{
    int i = 0, j = 0;
    while(str[i]!='\0')
    {
        if(str[i]=='a'||str[i]=='e'||str[i]=='i'||str[i]=='o'||str[i]=='u')
        {
            vowel[j] = str [i];
            j++;
        }
        i++;
    }
    vowel[j] = '\0';

    return j;
}
// @pintia code=end