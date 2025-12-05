 #include <stdio.h>
#include <stdlib.h>

struct stack{
int size;
int top;
int *arr;
};

int isempty(struct stack*ptr)
{
  if(ptr->top==-1){
    return 1;
  }
  else{
    return 0;
  }
}

int isfull(struct stack *ptr)
{
  if(ptr->top== ptr->size-1){
    return 1;
  }
  else{
    return 0;
  }
}

void push(struct stack*ptr , int value){
    if (isfull(ptr))
    {
        printf("the stack is overflow we can not puch %d\n", value);
    }
    else{
        ptr->top++;
        ptr->arr[ptr->top] = value;
    }
    
}

void pop(struct stack*ptr){
    if (isempty(ptr))
    {
         printf("the stack is underflow");
    }
    else{
        int val = ptr->arr[ptr->top];
        ptr->top--;
        return ptr;
    }
    
}

int peek(struct stack *s , int i){
    int arrayind = s->top-i+1;
    if(arrayind < 0){
        printf("not a valid position for our stack \n");
    }
    else{
        return s->arr[arrayind];
    }
}

int stacktop(struct stack *s){
    return s->arr[s->top];
}

int stackbottom(struct stack *s){
    return s->arr[0];
}

int main() {

  struct stack *s=(struct stack *) malloc(sizeof(struct stack));
  s->size=10;
  s->top=-1;
  s->arr=(int *)malloc(s->size* sizeof(int));

printf("now the stack has been created\n");
printf("before pushing %d\n", isfull(s));
printf("before pushing %d\n", isempty(s));
push(s , 7);
push(s , 1);
push(s , 2);
push(s , 3);
push(s , 4);
push(s , 5);
push(s , 6);
push(s , 8);
push(s , 9);
push(s , 10);
printf("after pushing in stack %d\n", isfull(s));
printf("after pushing in stack %d\n", isempty(s));

printf("the top most value of this stack is %d\n", stacktop(s));
printf("the bottom most value of this stack is %d\n", stackbottom(s));

  return 0;
}