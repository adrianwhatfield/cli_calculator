// https://www.geeksforgeeks.org/c/implement-stack-in-c/

#include <stdio.h>
#include <stdbool.h>
#include "stack.h"

// Define the maximim capacity of the stack
#define MAX_SIZE 100

// Function to initialize the stack
void initialize(Stack *stack) {
    stack->top = -1;  
}

// Function to check if the stack is empty
bool isEmpty(Stack *stack) {
    return stack->top == -1;  
}

// Function to check if the stack is full
bool isFull(Stack *stack) {
    return stack->top >= MAX_SIZE - 1;  
}

// Function to push an element onto the stack
void push(Stack *stack, char value) {
    if (isFull(stack)) {
        return;
    }
    stack->arr[++stack->top] = value;
}

// Function to pop an element from the stack
char pop(Stack *stack) {
    if (isEmpty(stack)) {
        return -1;
    }

    char popped = stack->arr[stack->top];
    stack->top--;
    return popped;
}

// Function to peek the top element of the stack
char peek(Stack *stack) {
    if (isEmpty(stack)) {
        return -1;
    }
    return stack->arr[stack->top];
}
