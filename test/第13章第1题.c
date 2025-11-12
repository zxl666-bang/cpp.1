#include<stdio.h>
#include<string.h>
#include<stdlib.h>
int main(int argc,char*argv[])
{
    char *ch=argv[0];
    
   
    FILE*fp=fopen("output.txt","w");
    if(fp==NULL)
    {
        exit(EXIT_FAILURE);
    }
  
    fwrite(ch,sizeof(char),strlen(ch),fp);
    
    fprintf(stdout,"%s",fp);
    fclose(fp);
    return 0;
}