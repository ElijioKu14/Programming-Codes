#include<stdio.h>
#include <string.h>

/* Safe replacement for gets() (removed in C11): reads a line and strips the newline */
static char *read_line(char *buf, int size)
{
    if (!fgets(buf, size, stdin)) return NULL;
    buf[strcspn(buf, "\n")] = '\0';
    return buf;
}

int parser(char *expr, int *n)
{
    while(expr[*n] == ',' || expr[*n] == '(' || expr[*n] == ')')
        (*n) ++;
    if(expr[*n] == 'F')
    {
        (*n) ++;
        return parser(expr, n) + 1;
    }
    else if(expr[*n] == 'G')
    {
        (*n) ++;
        return parser(expr, n) + parser(expr, n);
    }
    else
    {
        int temp = 0;
        while(expr[*n] >= '0' && expr[*n] <= '9')
        {
            temp = temp * 10 + expr[*n] - '0';
            (*n) ++;
        }
        return temp;
    }
}

int main()
{
    int n = 0;
    char input[10000];
    read_line(input, sizeof(input));
    printf("%d", parser(input, &n));
}