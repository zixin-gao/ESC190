void f(int* a)
{
    *a = 42;
}

int sum_odd(int* arr, int n)
{
    int sum = 0;
    for(int i = 0; i < n; i+=2)
    {
        sum += arr[i];
    }
    return sum; 
}