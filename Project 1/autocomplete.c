#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "autocomplete.h"

int compare_terms(const void *a, const void *b) {
    return strcmp(((term *)a)->term, ((term *)b)->term);
}

int compare_weights(const void *a, const void *b) {
    double w1 = ((term *)a)->weight;
    double w2 = ((term *)b)->weight;
    return (w1 < w2) - (w1 > w2); // Descending order
}

void read_in_terms(term **terms, int *nterms, char *filename) {
    FILE *file = fopen(filename, "r");
    if (!file) {
        perror("Error opening file");
        exit(EXIT_FAILURE);
    }

    fscanf(file, "%d", nterms);  
    *terms = (term *)malloc(*nterms * sizeof(term));
    if (!(*terms))
    {
        perror("Error allocating space");
        exit(EXIT_FAILURE);
    }
    
    for (int i = 0; i < *nterms; i++) {
        fscanf(file, "%lf %[^\n]", &(*terms)[i].weight, (*terms)[i].term);
    }
    fclose(file);

    qsort(*terms, *nterms, sizeof(term), compare_terms);
}

int lowest_match(term *terms, int nterms, char *substr) {
    int left = 0, right = nterms - 1;
    int result = -1;
    size_t len = strlen(substr);

    while (left <= right) {
        int mid = left + (right - left) / 2;
        if (strncmp(terms[mid].term, substr, len) >= 0) {
            result = mid;
            right = mid - 1;
        } else {
            left = mid + 1;
        }
    }

    if (result != -1 && strncmp(terms[result].term, substr, len) != 0)
        return -1;

    return result;
}

int highest_match(term *terms, int nterms, char *substr) {
    int left = 0, right = nterms - 1;
    int result = -1;
    size_t len = strlen(substr);

    while (left <= right) {
        int mid = left + (right - left) / 2;
        if (strncmp(terms[mid].term, substr, len) <= 0) {
            result = mid;
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }

    if (result != -1 && strncmp(terms[result].term, substr, len) != 0)
        return -1;

    return result;
}

void autocomplete(term **answer, int *n_answer, term *terms, int nterms, char *substr) {
    int low = lowest_match(terms, nterms, substr);
    int high = highest_match(terms, nterms, substr);

    if (low == -1 || high == -1 || low > high) {
        *n_answer = 0;
        *answer = NULL;
        return;
    }

    *n_answer = high - low + 1;
    *answer = (term *)malloc(*n_answer * sizeof(term));
    if (!(*answer))
    {
        perror("Error allocating space");
        exit(EXIT_FAILURE);
    }

    for (int i = 0; i < *n_answer; i++) {
        (*answer)[i] = terms[low + i];
    }

    qsort(*answer, *n_answer, sizeof(term), compare_weights);
}
