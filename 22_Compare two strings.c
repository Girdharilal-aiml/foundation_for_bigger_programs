#include <stdio.h>
#include <string.h>
int main() {
    char s1[100], s2[100];
    scanf("%s %s", s1, s2);
    int cmp = strcmp(s1,s2);
    if(cmp==0) printf("Equal\n");
    else if(cmp<0) printf("s1<s2\n");
    else printf("s1>s2\n");
}
