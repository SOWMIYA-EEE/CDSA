#include <stdio.h>
void greet(int n)
{
    if(n>2) return;
    printf("Greet\n");
    greet(n+2);
}
int main(void)
{
    greet(1);
return 0;
}
