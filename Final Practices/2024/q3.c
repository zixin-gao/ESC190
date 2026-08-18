#include <stdio.h>
#include <string.h>
#include <stdlib.h>

char* reverse_words(char *str)
{
    int word_count = 0;
    char* temp = str;

    while (*temp)
    {
        while(*temp == ' ') temp++;
        if(*temp) word_count++;
        while(*temp && *temp != ' ') temp++;
    }

    char** words = malloc(word_count * sizeof(char*));
    temp = str;
    for (int i = 0; i < word_count; i++)
    {
        while (*temp == ' ') temp++;
        char* start = temp;
        while (*temp && *temp != ' ') temp++;
        int length = temp - start;
        words[i] = malloc(length + 1);
        strncpy(words[i], start, length);
        words[i][length] = '\0';
    }
    
    int total_length = 0;
    for (int i = 0; i < word_count; i++)
    {
        total_length += strlen(words[i]);
    }
    total_length += word_count - 1;

    char *result = malloc(total_length + 1);
    char *ptr = result;
    for(int i = word_count - 1; i >= 0; i--)
    {
        strcpy(ptr, words[i]);
        ptr += strlen(words[i]);
        if (i > 0)
        {
            *ptr++ = ' ';
        }
    }
    *ptr = '\0';

    for (int i = 0; i < word_count; i++)
    {
        free(words[i]);
    }
    free(words);

    return result;
}