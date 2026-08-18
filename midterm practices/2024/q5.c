#include <stdio.h>
#include <stdlib.h>

typedef struct node
{
    int data;
    struct node *next;
}node;

typedef struct LL
{
    node *head;
}LL;

int LL_len(LL mylist)
{
    int length = 0;
    node* cur_ptr = mylist.head;
    while (cur_ptr->next)
    {
        length++;
        cur_ptr = cur_ptr->next;
    }

    return length;
}

void linked_list_to_array(LL mylist, int* p_arr)
{
    int length = LL_len(mylist);
    p_arr = (int*)malloc(sizeof(int) * length);
    node* cur_ptr = mylist.head;
    int i = 0;

    while (cur_ptr->next)
    {
        p_arr[i] = cur_ptr->data;
        i++;
        cur_ptr = cur_ptr->next;
    }
}

int compare(void* a, void* b)
{
    return (*(int*)a - *(int*)b);
}

int median(LL mylist)
{
    int len = LL_len(mylist);
    int* arr;
    linked_list_to_array(mylist, arr);

    qsort(arr, len, sizeof(int), compare);

    int ans = arr[len/2];
    free(arr);
    return ans;
}