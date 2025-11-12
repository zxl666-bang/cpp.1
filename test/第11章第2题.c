#include<stdio.h>
#include<string.h>
char*s_gets(char*s,int n);
int main()
{
    char ch[100];
   
    fputs(s_gets(ch,100),stdout);
    return 0;
}
char*s_gets(char*s,int n)
{
    char*r_val;
    fgets(s,n,stdin);
    int i=0;
    while(s[i]!='\n')
    {
        i++;
    }
    s[i]='\0';;
   strcpy(r_val,s);
    
    return r_val;
}