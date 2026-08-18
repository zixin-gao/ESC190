#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>  

#define FILESIZE 80
#define ERROR_OPENING_MSG "ERROR: file cannot open"

void censor(FILE* input, FILE* output)
{
    char ch;

    while((ch = fgets(input) != EOF))
    {
        if(isdigit(ch))
        {
            fputc('#', output);
        }
        else{
            fputc(ch, output);
        }
    }

}


int main()
{
    char src[FILESIZE];
    char dest[FILESIZE];

    printf("Please enter the source file name: ");
    scanf("%79s", src);
    printf("Please enter the destination file name: ");
    scanf("%79s", dest);

    FILE* file_src = fopen(src, "r");
    if (!file_src)
    {
        printf(ERROR_OPENING_MSG);
        return 0;
    }


    FILE* file_dest = fopen(dest, "w");
    if (!file_dest)
    {
        printf(ERROR_OPENING_MSG);
        return 0;
;    }

    censor(dest, src);

    fclose(src);
    fclose(dest);
    return 1;
}