#include<stdio.h>
struct Student {
    int roll;
    float marks;
};
int main () {
    struct Student s={1,80.0f};
    struct Student *p=&s;
    p->marks=91.5f;
    printf("%d %1.f\n",p->roll,p->marks);
    return 0;
}
