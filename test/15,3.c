#include<stdio.h>
#include<math.h>
#include<stdlib.h>
int shu(char*ps)
{
    int sum=0;
    int n=strlen(ps);
    for(int i=0;i<n;i++)
    {
        if(ps[i]=='i')
        {
         sum+=(int)pow(2,n-i-1);
        }
    }
    return sum;
}
int main()
{
    char ch[1000];
    fgets(ch,sizeof(ch),stdin);
    int a=shu(ch);
    printf("%d",a);
}