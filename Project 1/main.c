#include "autocomplete.h"
#include <stdio.h>
#include <stdlib.h>

int main(void)
{

    term *terms;
    int nterms;
    read_in_terms(&terms, &nterms, "./txtFiles/wiktionary.txt");

    for (int i = 0; i < nterms; i++) {
        printf("%.0lf\t%s\n", terms[i].weight, terms[i].term);
    }

    char *search = "be";
    int low = lowest_match(terms, nterms, search);
    printf("lowest match for %s: %d\n", search, low);

    int high = highest_match(terms, nterms, search);
    printf("highest match for %s: %d\n", search, high);


    struct term *answer;
    int n_answer;
    autocomplete(&answer, &n_answer, terms, nterms, "be");

    for (int i = 0; i < n_answer; i++) {
        printf("%.0lf\t%s\n", answer[i].weight, answer[i].term);
    }

    free(terms);

    return 0;




    // struct term *terms;
    // int nterms;
    // read_in_terms(&terms, &nterms, "cities.txt");
    // lowest_match(terms, nterms, "Tor");
    // highest_match(terms, nterms, "Tor");
    
    // struct term *answer;
    // int n_answer;
    // autocomplete(&answer, &n_answer, terms, nterms, "Tor");
    //free allocated blocks here -- not required for the project, but good practice
    return 0;
}
