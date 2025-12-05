#include <stdio.h>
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
    for(i = 0 ; i< n ; i++){
        if(a[i] == element){
            break;
        }
    }
    if(i<n){
        printf("the element is found at index number %d", i);
    }
    else
    printf("the element in not found");

    return 0;
}