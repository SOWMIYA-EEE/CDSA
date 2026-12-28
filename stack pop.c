#include <stdio.h> 
#define MAX 5
int stack[MAX],top=-1;
void push(int x) {
    if(top==MAX-1) {
        printf("Stack Overflow: %d\n",x);
        return ;
    }
    stack[++top]=x;
    printf("popped %d\n",x);
}
void pop(void) {
    if(top==-1) {
        printf("Stack Underflow\n");
        return;
    }
    printf("Popped %d\n",stack[top--]); 
}
int main(void) {
    int n,x;
    if(scanf("%d",&n)!=1) return 1;
    for (int i=0;i<n;i++) {
        if(scanf("%d",&x)!=1) return 1;
        push(x);
    }
    pop();
    pop();
    return 0;
}
    
