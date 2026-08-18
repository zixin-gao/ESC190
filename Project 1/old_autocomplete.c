#include "autocomplete.h"
#include <stdio.h>
#include <string.h>
#include <stdlib.h>

int compare_lexicographically(const void *a, const void *b) 
{
    return strcmp(((term *)a)->term, ((term *)b)->term);
}

void read_in_terms(term **terms, int *pnterms, char *filename)
{
    // allocates memory for all terms in the file 
    // stores a pointer to the block in *terms 
    // stores the number of terms in *pnterms 
    // reads in all terms from filename and places them in the block pointed to by *terms 
    // The terms should be sorted in lexicographic order.

    FILE *textfile = fopen(filename, "r");
    if (!textfile)
    {
        fprintf(stderr, "Error: Could not open file %s\n", filename);
        fclose(textfile);
        exit(1);
    }

    // reads the number of terms and stores into pnterms
    if (fscanf(textfile, "%d", pnterms) != 1)
    {
        fprintf(stderr, "Error: could not read number of terms\n");
        fclose(textfile);
        exit(1);
    }

    // allocates memory & stores in *terms
    *terms = (term*)malloc(sizeof(term) * (*pnterms));
    if (!(*terms))
    {
        fprintf(stderr, "Error: memory allocation failed\n");
        fclose(textfile);
        exit(1);
    }

    // reads in all terms from filename and places them in the block pointed to by *terms
    for (int i = 0; i < *pnterms; i++)
    {
        if (fscanf(textfile, "%lf ", &((*terms)[i].weight)) != 1 || 
            !fgets((*terms)[i].term, sizeof((*terms)[i].term), textfile))
        {
            fprintf(stderr, "Error: Cannot read term at line %d\n", i+2);
            free(*terms);
            fclose(textfile);
            exit(1);
        }

        // if (fscanf(textfile, "%lf %[^\n]", &((*terms)[i].weight), (*terms)[i].term) != 2)
        // {
        //     fprintf(stderr, "Error: cannot read terms at line %d\n", i+2);
        //     free(*terms);
        //     fclose(textfile);
        //     exit(1);
        // }
    }

    // // bubble sort in lexicographic order
    // for (int i = 0; i < *pnterms - 1; i++)
    // {
    //     for (int j = 0; j < *pnterms - i - 1; j++)
    //     {
    //         if (strcmp((*terms)[j].term, (*terms)[j+1].term)> 0)
    //         {
    //             term temp = (*terms)[j];
    //             (*terms)[j] = (*terms)[j+1];
    //             (*terms)[j+1] = temp; 
    //         }
    //     }
    // }

    qsort(*terms, *pnterms, sizeof(term), compare_lexicographically);
    
}


// int lowest_match(term *terms, int nterms, char *substr)
// {
//     int left = 0, right = nterms - 1;
//     int result = -1;  // Store the index of the first match

//     while (left <= right)
//     {
//         int mid = left + (right - left) / 2;
//         int cmp = strncmp(terms[mid].term, substr, strlen(substr));

//         if (cmp >= 0)
//         {
//             result = mid;  // Store potential lowest match
//             right = mid - 1;  // Search further left
//         }
//         else
//         {
//             left = mid + 1;
//         }
//     }

//     // Ensure the match actually starts with substr
//     if (result != -1 && strncmp(terms[result].term, substr, strlen(substr)) == 0)
//         return result;
    
//     return -1;
// }

// int highest_match(term *terms, int nterms, char *substr)
// {
//     int left = 0, right = nterms - 1;
//     int result = -1;

//     while (left <= right)
//     {
//         int mid = left + (right - left) / 2;
//         int cmp = strncmp(terms[mid].term, substr, strlen(substr));

//         if (cmp <= 0)
//         {
//             result = mid;  // Store potential highest match
//             left = mid + 1;  // Search further right
//         }
//         else
//         {
//             right = mid - 1;
//         }
//     }

//     // Ensure the match actually starts with substr
//     if (result != -1 && strncmp(terms[result].term, substr, strlen(substr)) == 0)
//         return result;
    
//     return -1;
// }


int lowest_match(term *terms, int nterms, char *substr)
{
    // implement binary search
    int left = 0, right = nterms - 1;

    while (left <= right)
    {
        int mid = (right + left) / 2;
        int cmp = strncmp(terms[mid].term, substr, strlen(substr));

        if (cmp < 0)
        {
            left = mid + 1;
        }
        else 
        {
            right = mid - 1;
        }
    }

    if (strncmp(terms[left].term, substr, strlen(substr)) != 0)
    {
        return -1;
    }
    return left;
}





int highest_match(struct term *terms, int nterms, char *substr)
{
    int left = 0, right = nterms - 1;
    int result = -1;

    while (left <= right)
    {
        int mid = (right + left) / 2;
        int cmp = strncmp(terms[mid].term, substr, strlen(substr));

        if (cmp <= 0)
        {
            result = mid;
            left = mid + 1;
        }
        else 
        {
            right = mid - 1;
        }
    }

    if (strncmp(terms[result].term, substr, strlen(substr)) != 0)
    {
        return -1;
    }

    return result;
}

// Corrected comparison function
int compare_weights(const void *a, const void *b) {
    const term *termA = (const term *)a;
    const term *termB = (const term *)b;
    
    if (termA->weight < termB->weight) return -1; 
    if (termA->weight > termB->weight) return 1;
    return 0;
}

void autocomplete(term **answer, int *n_answer, term *terms, int nterms, char *substr)
{
    // assume sorted lexicographically in increasing order
    int low = lowest_match(terms, nterms, substr);
    int high = highest_match(terms, nterms, substr);

    // if no match
    if (low == -1 || high == -1 || low > high)
    {
        *n_answer = 0;
        *answer = NULL;
        return;
    }

    // store the number
    *n_answer = high - low + 1;

    // store the answers into answer
    *answer = (term*)malloc(sizeof(term) * (*n_answer));
    if (!(*answer))
    {
        fprintf(stderr, "Error: memory allocation failed\n");
        exit(1);
    }

    for (int i = low; i <= high; i++)
    {
        (*answer)[i-low] = terms[i];
    }

    // Sort the answer array by weight 
    qsort(*answer, *n_answer, sizeof(term), compare_weights);
}