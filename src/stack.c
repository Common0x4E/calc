// Copyright (c) Common0x4E

#include "headers/stack.h"

node* new_node(void* data, char type){
  node* n = calloc(1, sizeof(node));
  n->data.info = data;
  n->data.type = type;
  
  return n;
}

void push(stack* stack, void* data, char type){
  node* node = new_node(data, type);
  if(stack->bot == NULL){
    stack->bot = node;
    stack->top = stack->bot;
  }else{
    node->prev = stack->top;
    stack->top->next = node;
    stack->top = node;
  }
}

data pop(stack* stack){
  node* node = stack->top;
  data data = node->data;
  /*if(stack->top->type == 'c'){
    printf("data: %c\n", *(char*)data);
  }else{
    printf("data: %i\n", *(int*)data);
  }*/
  if(stack->top != stack->bot){
    stack->top = node->prev;
    stack->top->next = NULL;
    node->prev = NULL;
  }else{
    stack->top = NULL;
    stack->bot = NULL;
  }
  node->data.info = NULL;
  node->data.type = 0;
  free(node);
  node = NULL;


  return data;
}

data pop_bot(stack *stack){
  node* node = stack->bot;
  data data = node->data;
  if(stack->bot != stack->top){
    stack->bot = node->next;
    stack->bot->prev = NULL;
    node->next = NULL;
  }else{
    stack->top = NULL;
    stack->bot = NULL;
  }
  node->data.info = NULL;
  node->data.type = 0;
  free(node);
  node = NULL;

  return data;
}


