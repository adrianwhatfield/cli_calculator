#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <ctype.h>
#include "stack.h"
#include "numberStack.h"

int precedence(char op) {
	switch (op) {
		case '~':
			return 3;
		case '+':
		case '-':
			return 1;
		case '*':
		case '/':
			return 2;
		default:
			return 0;
	}
}

char** parseInput(int *outputLength) {
	char query[100];
	fgets(query, sizeof(query), stdin);

	char **output = malloc(10 * sizeof(char*));
	for (int i = 0; i < 10; i++) {
		output[i] = malloc(200 * sizeof(char));
	}
	int outputCount = 0;

	Stack operatorStack;
	initialize(&operatorStack);

	int expectOperand = 1;

	for (size_t i = 0; i < strlen(query); ++i) {
		// Push numbers to output
		if (isdigit(query[i])) {
			int j = 0;
			while (isdigit(query[i])) {
				output[outputCount][j] = query[i];
				i++;
				j++;
			}
			output[outputCount][j] = '\0';
			outputCount++;
			i--;
			expectOperand = 0;
		// Handle minuses
		} else if (query[i] == '-') {
			if (expectOperand) {
				push(&operatorStack, '~');
			} else {
				while (!isEmpty(&operatorStack) &&
					peek(&operatorStack) != '(' &&
					precedence(peek(&operatorStack)) >= precedence('-')) {

					output[outputCount][0] = pop(&operatorStack);
					output[outputCount][1] = '\0';
					outputCount++;
				}
				push(&operatorStack, '-');
			}
			expectOperand = 1;

		// Push operators to stack
		} else if (strchr("+/*", query[i])) {
			while (!isEmpty(&operatorStack) &&
				peek(&operatorStack) != '(' &&
				precedence(peek(&operatorStack)) >= precedence(query[i])) {

			output[outputCount][0] = pop(&operatorStack);
			output[outputCount][1] = '\0';
			outputCount++;
			}
			push(&operatorStack, query[i]);
			expectOperand = 1;
		// push open brackets to operatorStack
		} else if (query[i] == '(') {
			push(&operatorStack, query[i]);
			expectOperand = 1;
		// Until ( found, push operators to output
		} else if (query[i] == ')') {
			while (peek(&operatorStack) != '(') {
				output[outputCount][0] = pop(&operatorStack);
				output[outputCount][1] = '\0';
				outputCount++;
			}
			pop(&operatorStack);
			expectOperand = 0;
		// Exit if 'q'
		} else if (query[i] == 'q') {
			exit(0);
		// Reject unrecognised characters
		} else if (isspace((unsigned char)query[i])) {
			continue;
		} else {
			printf("Unrecognised character: %c", query[i]);
			exit(1);
		}
	}

	while (!isEmpty(&operatorStack)) {
        output[outputCount][0] = pop(&operatorStack);
		output[outputCount][1] = '\0';
		outputCount++;
        }

	*outputLength = outputCount;
	return output;
}

void evaluate() {
	int outputLength;
	char **output = parseInput(&outputLength);
	NumberStack outputStack;
	initializeNumber(&outputStack);

	for (int i = 0; i < outputLength; i++) {
		if (isdigit((unsigned char)output[i][0])) {
			pushNumber(&outputStack, atof(output[i]));
		} else {
			float firstNum;
			float secondNum;
			switch (output[i][0]) {
				case '~': {
					float num = popNumber(&outputStack);
    				pushNumber(&outputStack, -num);
					break;
				}
				case '+':
					secondNum = popNumber(&outputStack);
					firstNum = popNumber(&outputStack);
					pushNumber(&outputStack, firstNum + secondNum);

					break;
				case '-':
					secondNum = popNumber(&outputStack);
					firstNum = popNumber(&outputStack);
					pushNumber(&outputStack, firstNum - secondNum);

					break;
				case '*':
					secondNum = popNumber(&outputStack);
					firstNum = popNumber(&outputStack);
					pushNumber(&outputStack, firstNum * secondNum);

					break;
				case '/':
					secondNum = popNumber(&outputStack);
					firstNum = popNumber(&outputStack);
					pushNumber(&outputStack, firstNum / secondNum);

					break;
			}
		}
	}
	printf("= %f \n\n", peekNumber(&outputStack));

	for (int i = 0; i < outputLength; i++) {
		free(output[i]);
		output[i] = NULL;
	}
}

int main() {
	printf("Welcome to the Calculator!\n\n");
	while(true) {
		printf("> ");
		evaluate();
	}
	
}
