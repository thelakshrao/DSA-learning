#include <stdio.h>
int main()
{
    int a[30], n, i , num , pos;
    printf("enter the size of array \n");
    scanf("%d", &n);
    printf("enter the element in the array \n");
    for (i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }
    for (i = 0; i < n; i++)
    {
        printf("the elemnet are %d\n", a[i]);
    }
    // insertion
    printf("enter the number which we want to insert\n");
    scanf("%d", &num);
    printf("enter the position where you want to insert\n");
    scanf("%d", &pos);
    for(i = n-1 ; i>=pos-1; i--)
    {
        a[i+1] = a[i];
    }
    a[pos-1] = num;
    n++;
    printf("after insertion the new array is \n");
    for(i = 0; i<n ; i++)
    {
        printf(" %d elemente is %d\n", i , a[i]);
    }
   return 0;
}