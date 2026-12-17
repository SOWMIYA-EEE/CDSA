#include <stdio.h>
void greet(int n)
{
    if(n>10) return;
    printf("%d\n",n);
    greet(n+2);
    
}
int main(void)
{
    greet(2);

}
