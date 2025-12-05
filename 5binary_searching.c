#include <stdio.h>

int binarysearch(int a[] ,int n , int element){
int low , mid , high ;
low = 0;
high = n-1;
while (low <= high)
{
    mid = (low + high)/2;
     if (a[mid] == element)
     {
        return mid;
     }
     else if (a[mid] < element)
     {
        low = mid+1;
     }
     else{
        high = mid-1;
     }
     
     return -1;
     
}

}
int main()
{
    int a[30], n, i ,element;
    printf("enter the size of array \n");
    scanf("%d", &n);
    printf("enter the element in the array \n");
    for (i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }
    for (i = 0; i < n; i++)
    {
        printf("the element are %d\n", a[i]);
    }
    printf("which element you want to search \n");
    scanf("%d", &element);
     
    int searchindex = binarysearch(a , n , element);
  
        printf("the %d is found at index number %d", element , searchindex);
    
   

    return 0;
}