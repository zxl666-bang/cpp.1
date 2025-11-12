#include<stdio.h>
#include<ctype.h>
int main()
{
    char ch;
    int a=0;
    int b=0;
    while((ch=getchar())!=EOF)
    {
        if(issupper(ch))
        {
            a++;
        }
        else if(istolower(ch))
        {
            b++;
        }
    }
    printf("%d %d",a,b);
    return 0;
}