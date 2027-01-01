//Program to reverse a number
#include <stdio.h>
int main() {
    int choice, a, b;
//Use of do while looping control statement
    do {
        printf("\n--- MENU ---\n");
        printf("1. Add\n");
        printf("2. Subtract\n");
        printf("3. Multiply\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        if (choice >= 1 && choice <= 3) {
            printf("Enter two numbers: ");
            scanf("%d %d", &a, &b);
        }

        switch (choice) {
            case 1: printf("Sum = %d\n", a + b); break;
            case 2: printf("Difference = %d\n", a - b); break;
            case 3: printf("Product = %d\n", a * b); break;
            case 4: printf("Goodbye!\n"); break;
            default: printf("Wrong choice!\n");
        }
    } while (choice != 4);   
    return 0;
}