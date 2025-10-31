// Copyright (c) Common0x4E

#ifndef PARSING_H
#define PARSING_H

#include "stack.h"

void parse_num(short* length, short* is_float, stack* input, stack* infix);
void parse(stack* input, stack* infix);

#endif
