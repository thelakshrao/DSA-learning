#include<stdio.h>
#include<stdlib.h>

struct queue{
    int size;
    int f;
    int r;
    int *arr;
};

int isempty(struct queue *q){
    if (q->r == q->f)
    {
        return 1;
    }
    else{
        return 0;
    }
}

int isfull(struct queue *q){
    if (q->r == q->size-1)
    {
        return 1;
    }
    else{
        return 0;
    }
}

void enqueue(struct queue *q , int value){
    if (isfull(q))
    {
        printf("queue overflow");
    }
    else{
        q->r++;
        q->arr[q->r] = value;
        printf("enqueued element is %d\n", value);
    }
}

int dequeue(struct queue *q){
    int a=-1;
    if (isempty(q))
    {
        printf("queue underfloow");
    }
    else{
        q->f++;
        a = q->arr[q->f];
    }
    return a;
}

int main(){
    struct queue q;
  q.size=4;
  q.f=0;
  q.r=0;
  q.arr=(int *)malloc(q.size*sizeof(int));

  //Enquiuing Few Elemets
  enqueue(&q,12);
  enqueue(&q,15);
  enqueue(&q,1);

  printf("Dequeuing element %d\n", dequeue(&q));
  printf("Dequeuing element %d\n", dequeue(&q));
  printf("Dequeuing element %d\n", dequeue(&q)); 

  // enqueue(&q, 45);
  // enqueue(&q, 45);
  // enqueue(&q, 45);

  if(isEmpty(&q)){
        printf("Queue is empty\n");
    }
    if(isFull(&q)){
        printf("Queue is full\n");
      }
    return 0;
}