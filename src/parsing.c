// Copyright (c) Common0x4E

#include "headers/parsing.h"
#include "headers/stack.h"

void parse_num(short* length, short* is_float, stack* input, stack* infix){
  char* num_s = calloc(*length + 1, sizeof(char));
  short i = 0;
  while(i < *length){
    data temp = pop_bot(input);
    num_s[i] = *(char*)temp.info;
    i++;
  }
  num_s[*length] = '\n';
  void* num = NULL;
  if(*is_float){
    num = malloc(sizeof(double));
    *(double*)num = atof(num_s);
    push(infix, num, 'f');
    //printf("\ntemp_node: %p\ndata: %f\n", temp_s->top, *(double*)temp_s->top->data.info);
  }else{
    num = malloc(sizeof(int));
    *(int*)num = atoi(num_s);
    push(infix, num, 'i');
    //printf("\ntemp_node: %p\ndata: %i\n", temp_s->top, *(int*)temp_s->top->data.info);
  }
  *length = 0;
  *is_float = 0;
  free(num_s);
  num_s = NULL;
}

void parse(stack* input, stack* infix){
  node* node_p = input->bot;
  short length = 0;
  short is_float = 0;
  char ch = 0;

  while(node_p != NULL){
    ch = *(char*)node_p->data.info;
    //printf("\nnode: %p\ndata: %c\n", node_p, ch);
    if((ch >= '0' &&  ch <= '9') || ch == '.'){
      if(ch == '.'){
        is_float = 1;
      }
      length++;
      node_p = node_p->next;
    }else{
      //printf("\nlength: %i\n", length);
      if(ch >= '(' && ch <= '/'){
        if(length > 0){
          parse_num(&length, &is_float, input, infix);
        }
        node_p = node_p->next;
        data data = pop_bot(input);
        push(infix, data.info, data.type);
        //printf("\ntemp_node: %p\ndata: %c\n", temp_s->top, *(char*)temp_s->top->data.info);
      }else{
        printf("\nSyntax error :c\n");
        break;
      }
    }
  }
  if(input->top != NULL){
    parse_num(&length, &is_float, input, infix);
    printf("\ninput parsed :3\n");
  }
}
