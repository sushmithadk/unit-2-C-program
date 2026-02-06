//binary search
#include <stdio.h>
int main ()
{
int key,mid;
int a[6]={10,20,30,40,50,60};
printf("enter an element to search");
scanf("%d,&key");//40
int low=0, high=5;//mid=40,found=4;
while    (low<=high)
 {
mid=(low+high)/2;
if (a [mid]==key)
{
printf("%d found at %d",key ,mid+1);
return 0;
}
else if(a[mid]>key)
high=mid-1;
else
    low=mid +1;
 }
printf("%d found at%d",key,mid +1);
  return 0;
}
