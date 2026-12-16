#include<stdio.h> 
int largest(int a, int b);
int square(int n);
int main() {
    printf("Largest = %d\n",largest(4 ,5));
    printf("Square of 5 =%d\n",square(5));
    return 0;
}
int largest (int a, int b)
{
    if(a<b)
        return b;
    else
        return a;
}
int square ( int n)
{
    return n*n;
}
