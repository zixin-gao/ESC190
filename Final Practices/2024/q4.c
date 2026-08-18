

int is_increasing(int *arr, int sz)
{
    if (sz == 0)
    {
        return 1;
    }

    if (sz == 1)
    {
        return 1;
    }

    if (arr[0] >= arr[1])
    {
        return 0;
    }

    else
    {
        return is_increasing(arr + 1, sz - 1);
    }
}