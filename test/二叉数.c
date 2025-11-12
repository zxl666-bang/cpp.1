#include<stdio.h>
#include<string.h>
#include<stdlib.h>
typedef struct node
{
    int date;
    Node*left;
    Node*right;
}Node;
typedef struct 
{
    Node*root;
}Tree;//返回根就可以找到这棵树；
void pre(Node*node)
{
    while(node!=NULL)
    {
        printf("%d",node->date);
        pre(node->left);
        pre(node->right);
    }
}
void insert(Tree*tree,int value)//插入函数，可以用来创建树；
{
    Node*node=(Node*)malloc(sizeof(Node));//保证推出函数时node中的值不会被销毁;
    node->date=value;
    node->left=NULL;
    node->right=NULL;//是新节点，所以左右都没有东西;
    if(tree->root==NULL)
    {
       tree->root=node;//树上啥也没有;
    }
    else
    {
        Node*temp=tree->root;//当前比较的节点;
        while(temp!=NULL)
        {
            if(temp->date>value)
          {
            if(temp->left==NULL)//左为空
           { temp->left=node;
            return;
           }
           else
           temp=temp->left;
          }
           else
        {
            if(temp->right==NULL)
            {
                temp->right=node;
                return;
            }
            else temp=temp->right;
        }
        }

  
      }  
}
int get_hight(Node*node)//求树的高度
{
   if(node==NULL)
   {
    return 0;
   }
  else
  {
    int left=get_hight(node->left);
    int right=get_hight(node->right);
    return left>right?(left+1):(right+1);//函数递归是到底后会再返回；
  }
}
int get_max(Node*node)//最大值;
{
    int max=0;
    if(node==NULL)
    return -1;
    else
    {
      int n1=get_max(node->left);
      int n2=get_max(node->right);
      int n3=node->date;//递归出口，根
      int max=n1;
      if(n2>max)
      max=n2;
      if(n3>max)
      max=n3;
      return max;
    }
   
}

int main()
{
    Tree tree;
    int n;
    int A[100];
    tree.root=NULL;
    for(int i=0;i<n;i++)
    {
        scanf("%d",&A[i]);
        insert(&tree,A[i]);
    }
   
}
