char *strcat_rec(char *dest, const char *src)
{
    // situation 1: src has nothing
    if (*src == '\0')
    {
        *dest = '\0';
        return dest;
    }
    
    // situation 2: src has one character left
    if (*dest == '\0')
    {
        *dest = *src;
        strcat_rec(dest+1, src+1);
    }
    else
    {
        strcat_rec(dest+1, src);
    }

    return dest;
}