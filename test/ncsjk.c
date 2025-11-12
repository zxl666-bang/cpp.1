#include<stdio.h>
#include<string.h>
struct result
{
    int len;
    int*arr;
    
};
void your_concat(int arr1[],int len1,int arr2[],int len2,struct result result)
{
    result.len=len1+len2;
    result.arr=(int*)malloc(result.len*sizeof(int));
    for(int i=0;i<result.len;i++)
    {
        
    }

}
int main() {
    
      int arr1[] = { 6, 1, 2, 1, 9, 1, 3, 2, 6, 2 };
      
      int arr2[] = { 4, 2, 2, 1, 6, 2 };
      
      int len1 = sizeof(arr1) / sizeof(arr1[0]);
      
      int len2 = sizeof(arr2) / sizeof(arr2[0]);

      
      struct result result;
      
      your_concat(arr1, len1, arr2, len2, result);
      
      print_result(result);
      
      your_sort(result);
      
      print_result(result);
      
      your_dedup(result);
      
      print_result(result);
      
      free(result.arr);
      
      return 0;
  
  }