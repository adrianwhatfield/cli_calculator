// https://www.geeksforgeeks.org/c/implement-stack-in-c/

#include <stdio.h>
#include <stdbool.h>
#include "numberStack.h"

// Define the maximim capacity of the stack
#define MAX_SIZE 100

// Function to initialize the stack
void initializeNumber(NumberStack *stack) {
    stack->top = -1;  
}

// Function to check if the stack is empty
bool isEmptyNumber(NumberStack *stack) {
    return stack->top == -1;  
}

// Function to check if the stack is full
bool isFullNumber(NumberStack *stack) {
    return stack->top >= MAX_SIZE - 1;  
}

// Function to push an element onto the stack
void pushNumber(NumberStack *stack, float value) {
    if (isFullNumber(stack)) {
        return;
    }
    stack->arr[++stack->top] = value;
}

// Function to pop an element from the stack
float popNumber(NumberStack *stack) {
    if (isEmptyNumber(stack)) {
        return -1;
    }

    float popped = stack->arr[stack->top];
    stack->top--;
    return popped;
}

// Function to peek the top element of the stack
float peekNumber(NumberStack *stack) {
    if (isEmptyNumber(stack)) {
        return -1;
    }
    return stack->arr[stack->top];
}
