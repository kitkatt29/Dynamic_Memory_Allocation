#include <stdio.h>
#include <stdlib.h>

int add(int a, int b) {return a + b;}
int subtract(int a, int b) {return a - b;}
int multiply(int a, int b) {return a * b;}
float divide(int a, int b) {return (float)a / b;}

int main() {
    int *numbers;
    int choice, n = 2;

    numbers = (int*) malloc(n * sizeof(int));

    do {
        printf("\nMenu:\n1.Add\n2.Subtract\n3.Multiply\n4.Divide\n5.Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        if(choice >= 1 && choice <= 4) {
            printf("Enter two numbers: ");
            scanf("%d %d", &numbers[0], &numbers[1]);

            switch(choice) {
                case 1: printf("Result: %d\n", add(numbers[0], numbers[1])); break;
                case 2: printf("Result: %d\n", subtract(numbers[0], numbers[1])); break;
                case 3: printf("Result: %d\n", multiply(numbers[0], numbers[1])); break;
                case 4: printf("Result: %.2f\n", divide(numbers[0], numbers[1])); break;
            }
        }
    } while(choice != 5);

    free(numbers);
    return 0;
}