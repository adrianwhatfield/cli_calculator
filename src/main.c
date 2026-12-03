#include <stdio.h>

int main() {
	int firstNum;
	int secondNum;

	printf("Welcome to the Calculator!\n");

	printf("Type first number: ");
	scanf("%d", &firstNum);
	printf("Type second number: ");
	scanf("%d", &secondNum);

	printf("%d + %d = %d", firstNum, secondNum, firstNum + secondNum);

	return 0;
}
