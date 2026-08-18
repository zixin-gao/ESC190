#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "pyinteger.h"

pyinteger* multi1digit(pyinteger* pyint, int digit, pyinteger* result);

int allZero(pyinteger* pyint)
{
    for (int i = 0; i < pyint->size; i++)
    {
        if (pyint->buffer[i] != '0')
            return 0;
    }
    return 1;
}

void showValue(pyinteger* pyint, char* buffer)
{
    if((!(pyint->buffer)) || allZero(pyint))
    {
        sprintf(buffer, "0");
        return;
    }

    int buffer_size = 0;

    for (int i = pyint->size; i > 0; i--)
    {
        int temp;
        temp = sprintf(buffer+buffer_size, "%c", pyint->buffer[i-1]);
        buffer_size += temp;
    }
}

void initialPyint(pyinteger* pyint, char* buffer, int buffer_size)
{
    pyint->capacity = (MIN_CAP > buffer_size) ? MIN_CAP : (buffer_size * 2); 
    pyint->buffer = (char*)malloc(pyint->capacity);
    
    int i = 0;
    for (; i < buffer_size; i++)
    {
        pyint->buffer[i] = buffer[buffer_size - i - 1];
    }

    pyint->size = i;
}

pyinteger* plusplus(pyinteger* pyint)
{
    int carry = 1;
    
    for (int i =0; i < pyint->size; i++)
    {
        int digit = pyint->buffer[i] - '0';
        digit += carry;
        pyint->buffer[i] = (digit % 10) + '0';
        carry = (digit >= 10);
    }

    if (carry == 0)
    {
        return pyint;
    }
    else
    {
        if (pyint->capacity < (pyint->size + 1))
        {
            char* newBuffer = (char*)realloc(pyint->buffer, pyint->capacity * 2);
            if (!newBuffer)
            {
                exit(1);
            }
            pyint->capacity *= 2;
            
        }
        
        pyint->buffer[pyint->size] = carry + '0';
        pyint->size++;
    }

    return pyint;
}

pyinteger* add(pyinteger* pyint1, pyinteger* pyint2, pyinteger* result)
{  
    pyinteger* max_pyint = (pyint1->size < pyint2->size) ? pyint2 : pyint1;
    int max_size = max_pyint->size;

    if (result->capacity < (max_pyint->size + 1))
    {
        free(result->buffer);
        result->capacity = max_size * 2;
        result->buffer = (char*)malloc(result->capacity);  
        if (!(result->buffer))
            exit(2);      
    }

    int carry = 0;
    int i = 0;
    int min_size = (pyint1->size < pyint2->size) ? pyint1->size : pyint2->size;
    for (;i<min_size; i++)
    {
        int digit1 = pyint1->buffer[i] - '0';
        int digit2 = pyint2->buffer[i] - '0';
        int sum = digit1 + digit2 + carry;
        carry = (sum >= 10);
        result->buffer[i] = (sum % 10) + '0';
    }
    
    
    for (;i<max_size; i++)
    {
        int digit = max_pyint->buffer[i] - '0';
        digit += carry;
        result->buffer[i] = (digit % 10) + '0';
        carry = (digit >= 10);
    }

    if (carry)
    {
        result->buffer[i] = carry + '0'; 
        i++;       
    }

    result->size = i;
    return result;
}

void initPyint2Zero(pyinteger* result)
{
    result->buffer = NULL;
    result->capacity = 0;
    result->size = 0;
}


pyinteger* multi1digit(pyinteger* pyint, int digit, pyinteger* result)
{
    if (result->capacity < (pyint->size + 1))
    {
        free(result->buffer);
        result->capacity = pyint->size * 2;
        result->buffer = (char*)malloc(result->capacity);  
        if (!(result->buffer))
            exit(2);      
    }

    int i = 0;
    int carry = 0;

    for (;i<pyint->size; i++)
    {
        int tempDigit = pyint->buffer[i] - '0';
        int tempRes = tempDigit * digit + carry;
    
        carry = tempRes / 10;
        result->buffer[i] = tempRes % 10 + '0';
    }

    if (carry)
    {
        result->buffer[i] = carry + '0'; 
        i++;       
    }

    result->size = i;
    return result;
}


pyinteger* shift(pyinteger* pyint, unsigned int shiftDigit)
{
    if (!shiftDigit)
    {
        return pyint;
    }

    if (pyint->capacity < (pyint->size + shiftDigit))
    {
        pyint->capacity = (pyint->size + shiftDigit) * 2;
        pyint->buffer = (char*)realloc(pyint->buffer, pyint->capacity);
    }

    memmove(pyint->buffer+shiftDigit, pyint->buffer, pyint->size);
    memset(pyint->buffer, '0', shiftDigit);
    pyint->size += shiftDigit;
    return pyint;
}

void assign(pyinteger* dest, pyinteger* src)
{
    if (dest->capacity < src->size)
    {
        dest->capacity = src->size * 2;
        dest->buffer = (char*)realloc(dest->buffer, dest->capacity);
        if (!(dest->buffer))
        {
            exit(2);
        }
    }

    memcpy(dest->buffer, src->buffer, src->size);
    dest->size = src->size;
}

pyinteger* multiply(pyinteger* pyint1, pyinteger* pyint2, pyinteger* result)
{
    pyinteger tempRes;
    pyinteger tempSum;
    initPyint2Zero(result);
    initPyint2Zero(&tempRes);
    initPyint2Zero(&tempSum);

    for(int i  = 0; i < pyint1->size; i++)
    {
        int digit = pyint1->buffer[i] - '0';
        multi1digit(pyint2, digit, &tempRes);
        shift(&tempRes, i);
        
        add(&tempRes, result, &tempSum);
        assign(result, &tempSum);
    }

    return result;
}