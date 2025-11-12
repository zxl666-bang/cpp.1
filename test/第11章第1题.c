#include<stdio.h>
#include<string.h>
int main()
{
    int n;
    scanf("%d",&n);
    char *ch;
    fgets(ch,n+2,stdin);
    fputs(ch,stdout);
}