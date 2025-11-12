 
#include<stdio.h>
#include<stdlib.h>
#include<string.h>
double findMedianSortedArrays(int* nums1, int nums1Size, int* nums2, int nums2Size)
{
   int sum=nums1Size+nums2Size;
   int*A=(int*)malloc(sum*sizeof(int));
   for(int i=0;i<nums1Size;i++)
   {
    A[i]=nums1[i];
   }
   for(int i=nums1Size;i<sum;i++)
   {
    A[i]=nums2[i-nums1Size];
   }
   for(int i=0;i<sum-1;i++)
  {
    for(int j=0;j<sum-i-1;j++)
    {
        if(A[j]<A[j+1])
        {
            int temp=A[j];
            A[j]=A[j+1];
            A[j+1]=temp;
        }
    }
  }
  int n=0;
  for(int i=0;i<sum-1;i++)
  {
    if(A[i]!=A[i+1])
    {
      n++;
    }
  }
  int q=1;
  int*B=(int*)malloc(n*sizeof(int));
  B[0]=A[0];
  for(int i=1;i<sum;i++)
  {
    if(A[i]!=A[i-1])
    B[q++]=A[i];
  }
  free(A);
  double w=0.0;
  int z=(q-1)/2;
  if(n%2!=0)
  w=(double)(B[z]+B[z+1])/2.0;
  else
  w=(double)B[z];
  return w;

}