//sort an array using insertion short
#include <stdio.h>
int main (){
int i,j,arr[5]={40,56,12,39,14},n=5;
for(i=0;i<n-1;i++)
{if (arr[j]>arr[j+1]
for (j=i;j>=0;j--){
    if (arr[j]>arr[j+1])
    {
int temp=arr[j];
arr[j]=arr[j+1];
arr[j+1]=temp;
}
}
}printf("sorted array :");
for(i=0;i<5;i++)
printf("%d ",arr[i]);
return 0;
}
