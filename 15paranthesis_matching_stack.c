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

int paranthesismatching(char *exp){
  struct stack *s=(struct stack *) malloc(sizeof(struct stack));
  s->size=10;
  s->top=-1;
  s->arr=(char *)malloc(s->size* sizeof(char));

  for(int i=0 ; exp[i] != '\0' ; i++){
       if (exp[i] == '(')
       {
        push(s , '(');
       }
       else if (exp[i] == ')')
       {
        if(isempty(s)){
            return 0;
        }
        pop(s);
       }  
    }
    if(isempty(s)){
        return 1;
    }
    else{
        return 0;
    }

}

int main() {

  char *exp = "8*(9)";
  if (paranthesismatching(exp))
  {
    printf("the paranthesis is matching");
  }
  else{
    printf("the paranthesis is not matching");
  }
  
  return 0;
}