#include <stdio.h>
#include <string.h>
#include <stdlib.h>

// Program Flow:
// ----------------------------------------------
// 1. Print out intro
// 2. Wait for input
// 	a. If 'exit' or 'q' quit program
// 3. Process firstNum, secondNum, operator
// 4. Output result
// 5. Return to 2.

float firstNum;
float secondNum;
char operator;

void parseInput() {
	char query[100];
	fgets(query, sizeof(query), stdin);

	int operatorIndex = strcspn(query, "*+/-");
	operator = query[operatorIndex];

	char leftSide[50];
	char rightSide[50];
	int length = strlen(query);

	strncpy(leftSide, query, operatorIndex);
	leftSide[operatorIndex] = '\0';
	strncpy(rightSide, query + operatorIndex + 1, length);

	firstNum = atof(leftSide);
	secondNum = atof(rightSide);
}

int main() {
	printf("Welcome to the Calculator!\n\n> ");

	parseInput();

	switch (operator) {
		case '+':
			printf(
				"= %f\n", 
				firstNum + secondNum
			);
			break;
		case '-':
			printf(
				"= %f\n", 
				firstNum - secondNum
			);
			break;
		case '/':
			printf(
				"= %f\n", 
				firstNum / secondNum
			);
			break;
		case '*':
			printf(
				"= %f\n", 
				firstNum * secondNum
			);
			break;
	}

	return 0;
}
