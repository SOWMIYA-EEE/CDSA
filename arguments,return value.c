#include<stdio.h> 
int s(int a, int b);
int main() {
    int a;
    a=s(4,6);
    printf("answer = %d\n",a);
    return 0;
}
int s(int a, int b)
{
    return a-b;
}
