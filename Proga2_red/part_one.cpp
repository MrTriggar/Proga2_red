#include <stdio.h>
#include <stdlib.h>
#include "part_one.h"

int** funk1(int n)
{
    int i, j;
    int** arr = (int**)malloc(n * sizeof(int*));
    for (i = 0; i < n; i++) {
        arr[i] = (int*)malloc(n * sizeof(int));
    }

    printf("Enter matrix elements:\n");
    for (i = 0; i < n; i++)
    {
        for (j = 0; j < n; j++)
        {
            scanf_s("%d", &arr[i][j]);
        }
    }
    return arr;
}


int funk2(int** arr, int n)
{
    int i, j;
    int found_zeros = 0;
    printf("strings that have all zeros: ");
    for (i = 0; i < n; i++)
    {
        int all_zeros = 1;
        for (j = 0; j < n; j++)
        {
            if (arr[i][j] != 0)
            {
                all_zeros = 0;
                break;
            }
        }
        if (all_zeros == 1)
        {
            printf("%d ", i + 1);
            found_zeros = 1;
        }
    }
    if (found_zeros == 0)
    {
        printf("no");
    }
    printf("\n");
    return 0;
}


int funk3(int** arr, int n)
{
    int i, j;
    int found_even = 0;
    printf("which strings have all even numbers: ");
    for (i = 0; i < n; i++)
    {
        int all_even = 1;
        for (j = 0; j < n; j++)
        {
            if (arr[i][j] % 2 != 0 || arr[i][j] == 0)
            {
                all_even = 0;
                break;
            }
        }
        if (all_even == 1)
        {
            printf("%d ", i + 1);
            found_even = 1;
        }
    }
    if (found_even == 0)
    {
        printf("no");
    }
    printf("\n");
    return 0;
}