#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "part_two.h"


void text_op()
{
    char** texts;
    int count;
    int i;

    printf("How many strings?\n");
    scanf_s("%d", &count);
    getchar();

    if (count <= 0) {
        printf("Invalid count\n");
        return;
    }

    texts = (char**)malloc(count * sizeof(char*));

    printf("Enter %d strings:\n", count);
    for (i = 0; i < count; i++) {
        texts[i] = (char*)malloc(100 * sizeof(char));
        printf("String %d: ", i + 1);
        scanf_s("%s", texts[i], 100);
    }

    // Поиск самой длинной строки
    int max_length = 0;
    int longest_index = 0;

    for (i = 0; i < count; i++) {
        int current_length = strlen(texts[i]);
        if (current_length > max_length) {
            max_length = current_length;
            longest_index = i;
        }
    }

    printf("\nLongest string: \"%s\" at position %d\n", texts[longest_index], longest_index + 1);

    // Инвертирование строки
    char* longest = texts[longest_index];
    int len = strlen(longest);

    for (i = 0; i < len / 2; i++) {
        char temp = longest[i];
        longest[i] = longest[len - 1 - i];
        longest[len - 1 - i] = temp;
    }

    printf("After reverse: \"%s\"\n", longest);

    // Освобождение памяти текстового массива
    for (i = 0; i < count; i++) {
        free(texts[i]);
    }
    free(texts);
}