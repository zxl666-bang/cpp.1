#include<stdio.h>
#include<string.h>
#include<stdbool.h>
#define TSIZE 45
typedef struct film
{
    char title[TSIZE];
    int rating;
    struct film *next;
}Film;
char*s_gets(char*st,int n);
int main(void)
{
  Film*head=NULL;
  Film*prev,*currunt;
  char input[TSIZE];
  puts("请输入");
  while(s_gets(input,TSIZE)!=NULL&&input[0]!='\0')
  {
    currunt=(Film*)malloc(sizeof(Film));
    if(currunt==NULL)
    {
      head=currunt;
    }
    else
    {
      prev->next=currunt;
    }
    currunt->next=NULL;
    strcpy(currunt->title,input);
    scanf("%d",&currunt->rating);
    prev=currunt;
  }
  if(currunt==NULL)
  {
    printf("no\n");
  }
 while(currunt!=NULL)
  {
    printf("%s %d\n",currunt->title,currunt->rating);
    currunt=currunt->next;
  }
  head=currunt;
  Film*pf,*pb,*r;
  pf=head;
  pb=pf->next;
  while(pb!=NULL)
  {
    r=pb->next;
    pb->next=pf;
    pf=pb;
    pb=r;
  }
  head->next=NULL;
  head=pf;
  while(head!=NULL)
  {
    printf("%s %d\n",head->title,head->rating);
    head=head->next;
  }
  currunt=head;
  while(currunt!=NULL)
  {
    head=currunt->next;
    free(currunt);
    currunt=head;
  }


}
char*s_gets(char*st,int n)
{
    char*red_val;
    char*find;
    red_val=fgets(st,n,stdin);
    if(red_val)
    {
        if(find=strchr(st,'\n'))
        *find='\0';
        else
        while(getchar()!='\n')
        continue;

    }
    return red_val;
}

