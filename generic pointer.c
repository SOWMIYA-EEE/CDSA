#include<stdio.h>
int main(void) {
    int n=7; char c='Z';
    void *v=&n;
    printf("%d\n",*(int*) v);
    v=&c;
    printf("%c\n",*(char*) v);
    printf("%p\n",(void*)&n);
}
