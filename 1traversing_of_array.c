#include <stdio.h>
int main()
{
    int a[30], n, i;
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

    return 0;
}