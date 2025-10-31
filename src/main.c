// Copyright (c) Common0x4E

#include "headers/parsing.h"
#include "headers/stack.h"

/* TODO:
  > convert chars to int/float
  > 
*/
int main(){
  
  stack input = {NULL, NULL};
  stack infix = {NULL, NULL};
  stack postfix = {NULL, NULL};
  stack eval = {NULL, NULL};

  char c = 0;
  short count = 0;
  printf("Enter equation: ");

  while((c = fgetc(stdin)) != '\n'){
    void* info = calloc(1, sizeof(char));
    *(char*)info = c;
    push(&input, info, 'c');
    count++;
    /*printf("\nnode %i:\n", count);
    printf("dir: %p\n", input_stack.top);
    printf("data: %c\n", *(char*)input_stack.top->data.info);
    printf("type: %c\n", input_stack.top->data.type);
    if(input_stack.top->prev == NULL){
      printf("prev: NULL\n");
    }else{
      printf("prev: %p\n", input_stack.top->prev);
    }*/
  }

  parse(&input, &infix);

  infix_to_postfix(&infix, &postfix);
  /*printf("\nParsed equation: ");
  while(temp_s.top != NULL){
    data data = pop_bot(&temp_s);
    if(data.type == 'c'){
      printf("%c", *(char*)data.info);
    }
    if(data.type == 'i'){
      printf("%i", *(int*)data.info);
    }
    if(data.type == 'f'){
      printf("%f", *(double*)data.info);
    }
    free(data.info);
    data.info = NULL;
  }
  printf("\n");*/


  return 0;
}
