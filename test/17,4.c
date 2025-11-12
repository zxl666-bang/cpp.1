#include<stdio.h>
#include<string.h>
#include<stdbool.h>
#define SIZE 40;
typedef struct film
{
    int num;
    char title[40];
    struct film*next;
}Film;
void Initialze(Film*a)
{
   a=NULL;
}
bool Isempty(Film*a)
{
    return a->num==0;
}
bool Isfull(Film*a)
{
    int n=strlen(a->title);
    return n==40;
}
void enterHead(Film**head,Film*pnew)
{
  pnew->next=*head;
  *head=pnew;
}
void enterBack(Film**head,Film*pnew)
{
  if(pnew==NULL)
  {
    *head=pnew;
  }
  else
  {
    while(*head!=NULL)
    continue;
    (*head)->next=pnew;
    pnew->next=NULL;
  }
}
void bianli(Film*head)
{
    while(head!=NULL)
    {
        printf("%d %s\n",head->num,head->title);
        head=head->next;
    }
}
void Free(Film**head)
{
    Film*a=*head;
    while(a!=NULL)
    {
       free(a);
       a=(*head)->next;
      
    }
}
char* Find(Film*head,int n)
{
    if(head==NULL)
    {
        return;
    }
    else
    {
        while(head->num!=n)
        continue;
    }
    return head->title;
}
void Delet(Film**head,int n)
{
    Film*pf,*pd;
    if(*head==NULL||(*head)->next==NULL)
    return;
   pf=pd=*head;
  while(pf->num!=n)
  {
    pf=pd;
    pd=pd->next;
  }
  if(pd==*head)
  {
   pd=pd->next;
  }
  else if(pf->num==n)
  {
    pf->next=pd;
    pd=pd->next;
  }
  else
  {
    return;
  }
}
void Add(Film**head,Film*p)
{
  Film*a=*head;
  if(a->num>=p->num)
  {
     p->next=a;
     a=p;
  }
  
  while((a->num)<=(p->num))
  a=a->next;
  a->next=p;
  p->next=NULL;
  }
 void dao(Film**head)
 {
    Film*pr,*pf,*r;
    pr=pf=*head;
    while(pf!=NULL)
    {
        r=pr->next;
        pr->next=pf;
        pr=r;
        pf=pr;Film*pq;
    }
 }
void Print(Film*head)
{
    while(head!=NULL)
    printf("%d %s",head->num,head->title);
    head=head->next;
}
 int main()
 {
    Film**head;
    Film*pq=*head;
    int n;
    scanf("%d",&n);
    for(int i=0;i<n;i++)
    {
        scanf("%d %s",&pq->num,pq->title);
        void enterHead(head);
    }
   void dao(head);
   void Print(pq);
   void Free(head);
   return 0;


 }


    

