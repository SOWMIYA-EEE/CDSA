#include<stdio.h>
#include<stdlib.h>
int main() {
    int *a=calloc(4,sizeof *a);
    if(a == NULL) return 1;
    a[1] =5;
    for(int i=0;i<4;i++)
        printf("%d",a[i]);
            free(a);
    return 0;
}
