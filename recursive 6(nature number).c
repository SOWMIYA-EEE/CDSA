include <stdio.h>
void greet(int n)
{
    if(n>10) return;
    printf("%d\n",n);
    greet(n+1);
    
}
int main(void)
{
    greet(1);
    
}
