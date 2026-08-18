//q1
double my_atof(char *str)
{
    int neg = 0;
    int afterdot = 0;
    double val = 0;
    double scale = 1;

    if (*str == '-')
    {
        neg = 1;
        str++;
    }

    while (*str != '\0')
    {
        if (*str == '.')
        {
            afterdot = 1;
        }
        
        if (afterdot)
        {
            scale /= 10;
            val += (*str - '0') * scale;
        }
        else
        {
            val = val * 10 + (*str - '0');
        }

        str++;
    }

    return neg? -val : val;
}