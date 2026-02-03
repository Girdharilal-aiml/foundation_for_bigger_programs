#include <stdio.h>
#include <string.h>
int main() {
    char s[200];
    scanf(" %[^\n]", s); // read full line
    int count=0;
    char *token = strtok(s," ");
    while(token){ count++; token=strtok(NULL," "); }
    printf("Words=%d\n",count);
}
