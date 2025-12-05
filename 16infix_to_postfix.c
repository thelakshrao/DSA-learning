 #include <stdio.h>
#include <stdlib.h>

struct stack{
int size;
int top;
int *arr;
};

int structtop(struct stack *s){
   return s->arr[s->top];
}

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

void push(struct stack*ptr , char value){
    if (isfull(ptr))
    {
        printf("the stack is overflow we can not puch %d\n", value);
    }
    else{
        ptr->top++;
        ptr->arr[ptr->top] = value;
    }
    
}

char pop(struct stack*ptr){
    if (isempty(ptr))
    {
         printf("the stack is underflow");
    }
    else{
        char val = ptr->arr[ptr->top];
        ptr->top--;
        return ptr;
    }
    
}

int presecendence(char ch){
    if (ch =='*' || ch =='/')
    {
       return 3; 
    }
    else if (ch =='-' || ch =='+')
    {
        return 2;
    }
    else{
        return 0;
    }  
}

int operator(char ch){
    if (ch =='*' || ch =='/' || ch =='-' || ch =='+')
    {
        return 1;
    }
    else{
        return 0;
    }
}

char*infixtoPostfix(char *infix){
  struct stack *s=(int *)malloc(sizeof(struct stack));
  s->size=10;
  s->top=-1;
  s->arr = (char *) malloc(s->size * sizeof(char));
    char * postfix = (char *) malloc((strlen(infix)+1) * sizeof(char));
    int i=0; // Track infix traversal
    int j = 0; // Track postfix addition 

  while (infix[i]!='\0')
    {
        if(!isOperator(infix[i])){
            postfix[j] = infix[i];
            j++;
            i++;
        }
        else{
            if(precedence(infix[i])> precedence(stackTop(s))){
                push(s, infix[i]);
                i++;
            }
            else{
                postfix[j] = pop(s);
                j++;
            }
        }
    }
  while (!isEmpty(s))    
    {
        postfix[j] = pop(s);
        j++;
    }
    postfix[j] = '\0';
    return postfix;
}

int main() {

    char * infix = "x-y/z-k*d";
    printf("postfix is %s", infixToPostfix(infix));
  
  return 0;
}