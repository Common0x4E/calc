// Copyright (c) Common0x4E

#ifndef STACK_H 
#define STACK_H

#include <stdio.h>
#include <string.h>
#include <stdlib.h>

typedef struct data_t data;
struct data_t{
  void* info;
  char type;
};

typedef struct node_t node;
struct node_t{
  data data;
  node* next;
  node* prev;
};
// Stack implemented with a double linked list
typedef struct stack_t stack;
struct stack_t{
  node* top;
  node* bot;
};

node* new_node(void* data, char type);
void add_node(stack* stack, void* data);
void delete_node(node* node);
void init_stack(stack* stack, void* data);

void push(stack* stack, void* data, char type);
data pop(stack* stack);
data pop_bot(stack* stack);
void flush_stack(stack* stack);

#endif
