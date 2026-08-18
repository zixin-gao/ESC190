#include <stdio.h>

// Set hours to the current number of hours on a 24-hour clock, given
// seconds_since_midnight (where midnight is 00:00:00).
void three_card_monte(char *a, char *b, char *c)
 {
 *a = *b;
 a = b;
 *a = 'o';
 c = a;
 *c = *a;
 }
 int main(void)
 {
 char i = 'o', j = '_', k = '_';
 char *a = &i, *b = &j, *c = &k;
 three_card_monte(a, b, c);
 printf("%c, %c, %c\n", i, j, k);
 }