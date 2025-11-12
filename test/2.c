#include<stdio.h>
#include<string.h>
typedef  struct
{
  int len;
  int*arr;
}result;
 void your_sort(int arr1[],int len1,int arr2[],int len2, result*result)
 {
    result->len=len1+len2;
    result->arr=(int*)malloc(result->len*sizeof(int));
    for(int i=0;i<len1;i++)
    {
      result->arr[i]=arr1[i];
    }
    for(int i=len1;i<result->len;i++)
    {
      result->arr[i]=arr2[i-len1];
    }
    for(int i=0;i<result->len-1;i++)
    {
      for(int j=0;j<result->len-i-1;j++)
      {
         if(result->arr[j]>result->arr[j+1])
         {
            int temp=result->arr[j];
            result->arr[j]=result->arr[j+1];
            result->arr[j+1]=temp;
         }
      }
    }
    int num=0;
    for(int i=0;i<result->len-1;i++)
    {
      if(result->arr[i]!=result->arr[i+1])
      {
         num++;
      }
    }
    int*A=(int*)malloc(num*sizeof(int));
    int n=0;
    for(int i=0;i<result->len-1;i++)
    {
      if(result->arr[i]!=result->arr[i+1])
      {
          A[n++]=result->arr[i];
      }
    }
    result->len=num;
    free(result->arr);
    result->arr=NULL;
    result->arr=(int*)malloc(result->len*sizeof(int));
    if(result->arr==NULL)
    {
      result->len=0;
      return ;
    }
    for(int i=0;i<result->len;i++)
    {
      result->arr[i]=A[i];
    }
 }
int main() {
    int arr1[] = {2, 3, 1, 3, 2, 4, 6, 7, 9, 2, 10};
    int arr2[] = {2, 1, 4, 3, 9, 6, 8};
    int len1 = sizeof(arr1) / sizeof(arr1[0]);
    int len2 = sizeof(arr2) / sizeof(arr2[0]);

    result result;
    your_sort(arr1, len1, arr2, len2, &result);
    for (int i = 0; i < result.len; i++) {
        printf("%d ", result.arr[i]);
    }
    free(result.arr);
    return 0;
}
