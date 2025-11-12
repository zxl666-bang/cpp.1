#include<stdio.h>
#include<string.h>
#define Size 100;
int q=0;
char*s_gets(char*st,int n)
{
    char*r_val;
    r_val=fgets(st,n,stdin);
    int i=0;
   
    if(r_val)
    {
        while(st[i]==' ')
        {
            i++;
            q=i;
        }
        while(st[i]!='\n'&&st[i]!=' '&&st[i]!='\0')
        {
            i++;
        }
        if(st[i]=='\n'||st[i]==' ')
        st[i]='\0';
        
    }
    return st;
}
int main()
{
    char ch[100];
    s_gets(ch,100);
    for(int i=q;i<strlen(ch);i++)
    {
        printf("%c",ch[i]);
    }
}