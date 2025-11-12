#include<stdio.h>
#include<string.h>
#include<stdlib.h>
typedef struct pet
{
    char*name;
    char*lei;
    Pet*left;
    Pet*right;
}Pet;
typedef struct tree
{
    Pet*root;
}Tree;
void insert(Tree*tree,Pet*pnew)
{
    Pet*pet=(Pet*)malloc(sizeof(Pet));
    pet->name=pnew->name;
    pet->left=NULL;
    pet->right=NULL;
    if(tree->root==NULL)
    {
        return;
    }
   Pet*temp=tree->root;
   while(temp!=NULL)
   {
    if(strcmp(temp->name,pet->name)>0)
    {
        if(temp->left==NULL)
        {
            temp->left=pet->name;
        }
        else
        {
            temp=temp->left;
        }
    }
    else
    {
        if(temp->right==NULL)
        {
            temp->right=pet->name;
        }
        else 
        {
            temp=temp->right;
        }
    }
   }

}
char* find(Pet*pnew,char*name)
{
   if(pnew->name==NULL)
   return NULL;
   if(strcmp(pnew->name,name)==0)
   return pnew->lei;
   while(pnew->name!=NULL&&strcmp(pnew->name,name)!=0)
   {
    if(strcmp(pnew->name,name)<0)
    {
        pnew=pnew->right;
    }
    else
    {
        pnew=pnew->left;
    }
   }
   if(pnew->name==NULL)
   return NULL;
   else
   return pnew->lei;
}
int main()
{
    Tree*tree;
    Pet*pnew;
    char name[10];
    char lei[10];
    int n;
    scanf("%d",&n);
    for(int i=0;i<n;i++)
    {
      scanf("%s",pnew->name);
      s_gets(pnew->lei,40);
      insert(&tree,&pnew);
    }
    char*ch;
    scanf("%s",ch);
    printf("%s",find(pnew,ch));
}
char*s_gets(char*st,int n)
{
    char*red_val;
    char*find;
    red_val=fgets(st,n,stdin);
    if(red_val)
    {
        find=strchr(st,'\n');
        if(find)
        *find='\0';
        while(getchar()!='\n')
        continue;
    }
    return red_val;
}