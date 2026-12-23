#include<stdio.h>
#include<stdlib.h>
int main() {
    int *a=malloc(2*sizeof *a);
    if(a == NULL) return 1;
    a[0] =5; a[8];
    int *t=realloc(a,4*sizeof *a);
    if(t==NULL) {
        free(a);return 1;
    }
    a=t;
    a[2];a[8];
    for(int i=0;i<4;i++)
        printf("%d",a[i]);
            free(a);
    return 0;
}
