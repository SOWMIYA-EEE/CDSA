#include <stdio.h>
#include<string.h>
int main() {
    char s[20];
    scanf("%s",s);
    int i=0,j=strlen(s)-1,ok=1;
    while (i<j) {
        if(s[i]!=s[j]) {
            ok=0;
            break;
        }
        i++;
        j--;
    }
    if(ok) {
        printf("%s is palindrome",s);
            }
    else {
        printf("\n%s is not palindrome",s);
    }
    return 0;
}
