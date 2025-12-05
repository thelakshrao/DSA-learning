#include<stdio.h>
#include<stdlib.h>

struct node{
    int data;
    struct node* next;
};

void linkedlisttraversal(struct node *ptr){
    while (ptr != NULL)
    {
        printf("element are %d \n", ptr->data);
        ptr = ptr->next;
    }
    
}

struct node *insertatfirst(struct node *head, int data){
    struct node *ptr = (struct node *)malloc(sizeof(struct node));
    ptr->data = data;
    struct node *p = head->next;
    while (p->next != head)
    {
        p = p->next;
    }
    p->next = ptr;
    ptr->next = head;
    head = ptr;
    return head;
    
}

int main(){

    struct node *head;
    struct node *second;
    struct node *third;
    
    head = (struct node *)malloc(sizeof(struct node));
    second = (struct node *)malloc(sizeof(struct node));
    third = (struct node *)malloc(sizeof(struct node));

    head->data = 7;
    head->next = second;

    second->data = 8;
    second->next = third;

    third->data = 4;
    third->next = NULL;

    linkedlisttraversal(head);
    printf("without insertion\n");
    head = insertatfirst(head, 56);
    printf("after insertin");
    linkedlisttraversal(head);

    return 0;
}