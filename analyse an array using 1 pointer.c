#include <stdio.h>
int main(void){
    int a[5]={10,20,30,50,60};
    int sum=0,b=a[0],s=a[0];
    for( int *p=a;p<a+5;p++) {
        sum+=*p;
        if(*p>b)b=*p;
        if(*p<s)s=*p;
    }
        printf("%d %d %d",sum,b,s);
    return 0;
}
