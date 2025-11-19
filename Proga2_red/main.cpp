#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "part_one.h"
#include "part_two.h"

int main()
{
    int n;
    int choice;
    int** arr;
    printf("Enter massive size:");
    scanf_s("%d", &n);
    arr = funk1(n);

    do {
        printf("\n MENU \n");
        printf("1. Find rows with all zeros\n");
        printf("2. Find rows with all even numbers\n");
        printf("3. Work with text massive\n");
        printf("4. Exit\n");
        printf("Your choice: ");
        scanf_s("%d", &choice);

        switch (choice)
        {
        case 1:
            funk2(arr, n);
            break;
        case 2:
            funk3(arr, n);
            break;
        case 3:
            text_op();
            break;
        case 4:
            printf("goodbye\n");
            break;
        default:
            printf("Invalid choice");
        }
    } while (choice != 4);

    for (int i = 0; i < n; i++) {
        free(arr[i]);
    }
    free(arr);

    return 0;
}