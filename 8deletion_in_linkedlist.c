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

struct node *deletfirst(struct node *head){
    struct node *ptr = head;
    head = head->next;
    free(ptr);
    return head;

}

struct node *deletatindex(struct node *head , int index){
    int i = 0;
    struct node *p = head;
    struct node *q = head->next;
    for(i=0 ; i< index-1 ; i++){
        p = p->next;
        q = q->next;
    }
    p->next = q->next;
    free(q);
    return head;
}

struct node *deletend(struct node *head){
    struct node *p = head;
    struct node *q = head->next;
    while (q->next != NULL)
    {
        p = p->next;
        q = q->next;
    }
    p->next = NULL;
    free(q);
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
    head = deletfirst(head);
    head = deletatindex(head , 2);
    head = deletend(head);
    printf("after insertin");
    linkedlisttraversal(head);

    return 0;
}