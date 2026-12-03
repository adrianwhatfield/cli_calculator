#include <stdio.h>

int main() {
	float firstNum;
	float secondNum;
	char operator;

	printf("Welcome to the Calculator!\n");

	printf("Type first number: ");
	scanf("%f", &firstNum);
	printf("Type operator: ");
	scanf(" %c", &operator);
	printf("Type second number: ");
	scanf("%f", &secondNum);

	switch (operator) {
		case '+':
			printf(
				"%f %c %f = %f", 
				firstNum, operator, secondNum, 
				firstNum + secondNum
			);
			break;
		case '-':
			printf(
				"%f %c %f = %f", 
				firstNum, operator, secondNum, 
				firstNum - secondNum
			);
			break;
		case '/':
			printf(
				"%f %c %f = %f", 
				firstNum, operator, secondNum, 
				firstNum / secondNum
			);
			break;
		case '*':
			printf(
				"%f %c %f = %f", 
				firstNum, operator, secondNum, 
				firstNum * secondNum
			);
			break;
	}

	return 0;
}
