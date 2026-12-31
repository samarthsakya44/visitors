
#include <stdio.h>

void calculateVisitors()
{
    int age, count = 0, totalAge = 0;
    float averageAge;
    char choice;

    do
    {
        printf("\nEnter visitor's age: ");
        scanf("%d", &age);

        count++;
        totalAge += age;
        averageAge = (float)totalAge / count;

        printf("\nRunning count: %d", count);
        printf("\nTotal age: %d", totalAge);
        printf("\nAverage age: %.2f\n", averageAge);

        printf("\nDo you want to add another visitor? (Y/N): ");
        scanf(" %c", &choice);

    } while (choice == 'Y' || choice == 'y');

    printf("\n----- FINAL VISITOR DETAILS -----\n");
    printf("Total visitors: %d\n", count);
    printf("Total age: %d\n", totalAge);
    printf("Average age: %.2f\n", averageAge);
}

int main()
{
    calculateVisitors();

    return 0;
}

