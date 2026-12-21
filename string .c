#include<stdio.h>
int main() {
    char name[20],city[50];
    printf("Enter the name ");
    scanf("%s",name);
    printf("Enter city");
    scanf("%s",city);
    printf("Hello %s Welcome to %s",name,city);
    return 0;
}
