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
	char query[20];
	fgets(query, sizeof(query), stdin);

	char * qPtr = strtok(query, " ");
	int count = 0;

	// Main input processing loop
	while(qPtr != NULL) {
		if (count == 0) {firstNum = atof(qPtr);}
		else if (count == 1) {operator = qPtr[0];}
		else if (count == 2) {secondNum = atof(qPtr);}
		count++;

		qPtr = strtok(NULL, " ");
	}
}

int main() {
	printf("Welcome to the Calculator!\n");

	parseInput();

	switch (operator) {
		case '+':
			printf(
				"%f %c %f = %f\n", 
				firstNum, operator, secondNum, 
				firstNum + secondNum
			);
			break;
		case '-':
			printf(
				"%f %c %f = %f\n", 
				firstNum, operator, secondNum, 
				firstNum - secondNum
			);
			break;
		case '/':
			printf(
				"%f %c %f = %f\n", 
				firstNum, operator, secondNum, 
				firstNum / secondNum
			);
			break;
		case '*':
			printf(
				"%f %c %f = %f\n", 
				firstNum, operator, secondNum, 
				firstNum * secondNum
			);
			break;
	}

	return 0;
}
