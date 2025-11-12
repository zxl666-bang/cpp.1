#include<stdio.h>
#include<string.h>
#include<stdlib.h>
int main()
{
    char ch[1000];
    scanf("%s",ch);
    ch[strcspn(ch,"\n")]='\0';
    FILE*fp=fopen(ch,"r");
    if(fp==NULL)
    {
        exit(EXIT_FAILURE);
    }
    printf("%s",ch);
    return 0;

}