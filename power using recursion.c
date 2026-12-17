#include <stdio.h>
int power(int n,int m)
{
    if(m==0) 
        return 1;
    return n * power(n,m-1);
}⌄
int main() {
    printf("%d",power(4,5));
    return 0;
}

