#include "student.h"
#include <stdio.h>
#include <string.h>
#include <stdlib.h>

// Helper function to strip leading spaces and newlines
void strip(char** buffer)
{
    while (**buffer == ' ' || **buffer == '\n')
    {
        (*buffer)++;
    }
}

int compare(const void* list1, const void* list2)
{
    return (((LIST*)list1)->student->average - ((LIST*)list2)->student->average);
}

// Helper function to extract the next word from the buffer
int advance_next_word(char** buffer, char* word)
{
    int index = 0;
    strip(buffer);

    while (**buffer != ' ' && **buffer != '\0')
    {
        word[index++] = **buffer;
        (*buffer)++;
    }

    strip(buffer);
    word[index] = '\0';
    return **buffer != '\0';
}

// Function to load student scores from a file
int load_in_scores(char* filename, LIST** head)
{
    FILE* file = fopen(filename, "r");
    if (!file)
    {
        return ERROR;
    }

    char line[301];
    int size = 0;
    while (fgets(line, 300, file))
    {
        STUDENT* student1 = (STUDENT*)malloc(sizeof(STUDENT));
        if (!student1) {
            fprintf(stderr, "Memory allocation failed\n");
            fclose(file);
            return ERROR;
        }

        parserline(line, student1);
        append(student1, head);
        size++;
    }

    qsort(*head, size, sizeof(LIST), compare);
    fclose(file);
    return SUCCESS;
}

// Function to parse a line of input and populate a STUDENT object
void parserline(char* buffer, STUDENT* student)
{
    while (*buffer)
    {
        strip(&buffer);

        char word[20];
        advance_next_word(&buffer, word);
        strncpy(student->studentID, word, 11);

        float sum = 0;
        int class_num = 0;

        while (1)
        {
            int still_have_words = advance_next_word(&buffer, word);
            sum += atoi(word);
            class_num++;
            if (!still_have_words)
            {
                break;
            }
        }

        student->average = sum / class_num;
    }
}

// Function to append a STUDENT to the linked list
void append(STUDENT* student, LIST** head)
{
    LIST* new_node = (LIST*)malloc(sizeof(LIST));
    if (!new_node) {
        fprintf(stderr, "Memory allocation failed\n");
        return;
    }

    new_node->student = student;
    new_node->next = NULL;

    if (!(*head)->next)
    {
        (*head)->next = new_node;
        return;
    }

    LIST* cur_ptr = *head;
    while (cur_ptr->next)
    {
        cur_ptr = cur_ptr->next;
    }

    cur_ptr->next = new_node;
}

// Function to display the linked list of students
void show_student_list(LIST* head)
{
    if (head)
    {
        LIST* cur_ptr = head->next; // Skip the dummy head node
        while (cur_ptr)
        {
            printf("ID: %s\n", cur_ptr->student->studentID);
            printf("Average: %3.1f\n\n", cur_ptr->student->average);
            cur_ptr = cur_ptr->next;
        }
    }
}

// Function to free the linked list and associated memory
void free_list(LIST* head)
{
    LIST* current = head;
    while (current)
    {
        LIST* temp = current;
        current = current->next;
        free(temp->student); // Free the STUDENT object
        free(temp); // Free the LIST node
    }
}

