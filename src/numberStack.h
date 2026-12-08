#ifndef NUMBER_STACK_H
#define NUMBER_STACK_H

#include <stdbool.h>

#define MAX_SIZE 100

typedef struct {
    float arr[MAX_SIZE];
    int top;
} NumberStack;

void initializeNumber(NumberStack *stack);
bool isEmptyNumber(NumberStack *stack);
bool isFullNumber(NumberStack *stack);
void pushNumber(NumberStack *stack, float value);
float popNumber(NumberStack *stack);
float peekNumber(NumberStack *stack);

#endif