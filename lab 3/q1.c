// question 1
void set_int1(int x)
 {
 x = 42;
 }

void set_int2(int *p_x)
 {
 *p_x = 42;
 }

void main()
{
    int x = 30;
    set_int1(x);
    setint2(&x);
}
// first one temparay cause it passes the value of the variable to the function and hence only changes the
// local variable
// second one changes the value at the address the p_x points to