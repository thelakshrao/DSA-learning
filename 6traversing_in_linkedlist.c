#include<stdio.h>
#include<stdlib.h>

struct node{
    int data;
    struct noden* next;
};

void linkedlisttraversal(struct node *ptr){
    while (ptr != NULL)
    {
        printf("element are %d \n", ptr->data);
        ptr = ptr->next;
    }
    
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

    return 0;
}