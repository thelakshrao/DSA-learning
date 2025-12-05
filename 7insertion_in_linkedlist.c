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

struct node *insertatfirst(struct node *head , int data){
   struct node *ptr = (struct node *)malloc(sizeof(struct node));
   ptr->data = data;
   ptr->next = head;
   return ptr ;
   
}

struct node *insertatindex(struct node *head , int data , int index){
   struct node *ptr = (struct node *)malloc(sizeof(struct node));
   struct node *p = head;
   int i=0;
   while (i != index -1)
   {
    p = p->next;
    i++;
   }
   ptr->data = data;
   ptr->next = p->next;
   p->next = ptr;
   return head;
    
}

struct node *inseratatend(struct node *head , int data){
   struct node *ptr = (struct node *)malloc(sizeof(struct node));
   ptr->data = data;
   struct node *p = head;
   while (p->next != NULL)
   {
    p = p->next;
   }
   ptr->next = NULL ;
   p->next = ptr;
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
    // head = insertatfirst(head , 56);
    // head = insertatindex(head , 56 , 2);
    head = inseratatend(head , 78);
    printf("after insertin");
    linkedlisttraversal(head);

    return 0;
}