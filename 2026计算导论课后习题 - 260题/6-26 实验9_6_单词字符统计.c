/*
  @pintia psid=2101615993064542208 pid=2101615993295229007 compiler=GCC
  ProblemSet: 2026计算导论课后习题 - 260题
  Title: 实验9_6_单词字符统计
  https://pintia.cn/problem-sets/2101615993064542208/exam/problems/type/6?problemSetProblemId=2101615993295229007
*/
// @pintia code=start
int getResult(char word[])
{
    int count[26] = {0};
    int i = 0;
    int min = 0, max = 0, ret = 0;
    while(word[i]!='\0')
    {
        count[word[i]-'a']++;
        i++;
    }

    min = 100;
    for(int p=0; p<26; p++)
    {
        if(count[p]>0)
        {
            if(count[p]>max) max = count[p];
            if(count[p]<min) min = count[p];
        }
    }
    ret = max - min;
    if(isPrime(ret)==1) return ret;
    else                return -1;
}
// @pintia code=end