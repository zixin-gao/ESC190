// Problem 1 
// ========================================
//   In C, we can define an array of strings as follows: 
//   char *strs[] = {"ESC", "MAT", "MSE", "CIV"};
//   strs[0] would then be the pointer to "ESC".

//   Write a function that allocates space for, and then returns the concatenated version of strings stored in 
//   an array of string. The function would look as follows:

//   char* concat_all(char **strs, int strs_sz0){
//     //concatenate all strs_sz strings in strs, and return the resultant string
//   }

//   int main(void){
//     char *strs[] = {"ESC", "MAT", "MSE", "CIV"};
//     char *all = concat_all(strs, 4); 
//     printf("%s\n", all); //ESCMATMSECIV
//     free(all);
//   }

#include <stdio.h>
#include <stdlib.h>

char* concat_all(char **strs, int strs_sz0)
{
    int total_length = 0;
    for (int i = 0; i < strs_sz0; i++)
    {
        total_length += strlen(strs[i]);
    }

    char* res = (char*)malloc(sizeof(char) * total_length + 1);
    
    int pos = 0;
    for (int i = 0; i < strs_sz0; i++)
    {
        int n = strlen(strs[i]);
        strncpy(res + pos, strs[i], n);
        pos += n;
    }
    
    res[pos] = '\0';
    return res;
}

int main(void)
{
    char *strs[] = {"ESC", "MAT", "MSE", "CIV"};
    char *all = concat_all(strs, 4); 
    printf("%s\n", all); //ESCMATMSECIV
    free(all);
}