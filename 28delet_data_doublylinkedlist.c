#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct noden *next;
    struct node *prev;
};

void linkedlisttraversal(struct node *ptr)
{
    while (ptr != NULL)
    {
        printf("element are %d \n", ptr->data);
        ptr = ptr->next;
    }
}

void linkedlisttraversalprev(struct node *ptr)
{
    while (ptr != NULL)
    {
        printf("element are %d \n", ptr->data);
        ptr = ptr->prev;
    }
}

void deletfrombeg(struct node *head)
{
    struct node *ptr;
    if (head == NULL)
    {
        printf("it is empty\n");
    }
    else
    {
        ptr = head;
        head = head->next;
        head->prev = NULL;
        free(ptr);
    }
}

int main()
{

    struct node *N1;
    struct node *N2;
    struct node *N3;

    N1 = (struct node *)malloc(sizeof(struct node));
    N2 = (struct node *)malloc(sizeof(struct node));
    N3 = (struct node *)malloc(sizeof(struct node));

    N1->data = 7;
    N1->next = N2;
    N1->prev = NULL;

    N2->data = 8;
    N2->next = N3;
    N2->prev = N1;

    N3->data = 4;
    N3->next = NULL;
    N3->prev = N2;
    
    printf("before deleting\n");
    linkedlisttraversal(N1);
    linkedlisttraversalprev(N3);
    deletfrombeg(N1);
    printf("after deleting\n");
    linkedlisttraversal(N1);
    linkedlisttraversalprev(N3);
    return 0;
}