#include <stdlib.h>
#include <string.h>
#include <stdio.h>
#include <assert.h>

char* join(int n, const char* strs[], const char* sep)
{
    int total_length = 0;
    for (int i = 0; i < n; i++)
    {
        total_length += strlen(strs[i]);
    }
    total_length += strlen(sep) * (n-1) + 1;

    char* res = (char*)malloc(sizeof(char) * total_length);
    char* cur_ptr = res;
    for (int i = 0; i < n; i++)
    {
        int cur_len = strlen(strs[i]);
        strncpy(cur_ptr, strs[i], cur_len);
        cur_ptr += cur_len;
        if (i != n-1)
        {
            strncpy(cur_ptr, sep, strlen(sep));
            cur_ptr += strlen(sep);
        }
    }

    res[total_length - 1] = '\0';
    return res;
}

void test_join() {
    printf("=== Testing join() ===\n");
    
    // Test case 1: Basic case
    const char *strs1[] = {"hi", "there", "you"};
    char *result1 = join(3, strs1, "; ");
    printf("Input: {\"hi\", \"there\", \"you\"} with \"; \"\n");
    printf("Output: \"%s\"\n", result1);
    assert(strcmp(result1, "hi; there; you") == 0);
    free(result1);
    
    printf("Test passed!\n\n");
}

int main() {
    test_join();
    return 0;
}
