#if !defined(__PYINTEGER_H__)
#define __PYINTEGER_H__
#define MIN_CAP 10

typedef struct pyinteger
{
    char * buffer;
    int size;
    int capacity;
}pyinteger;

pyinteger* plusplus(pyinteger* pyint);
pyinteger* add(pyinteger* pyint1, pyinteger* pyint2, pyinteger* result);
pyinteger* multiply(pyinteger* pyint1, pyinteger* pyint2, pyinteger* result);

void showValue(pyinteger* pyint, char* buffer);
void initialPyint(pyinteger* pyint, char* buffer, int buffer_size);
void initPyint2Zero(pyinteger* result);

#endif