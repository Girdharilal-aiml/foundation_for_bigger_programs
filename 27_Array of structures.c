#include <stdio.h>
struct Student{
    char name[50];
    int marks;
};

int main() {
    int n; scanf("%d",&n);
    struct Student s[n];
    for(int i=0;i<n;i++)
        scanf("%s %d", s[i].name, &s[i].marks);
    for(int i=0;i<n;i++)
        printf("%s %d\n", s[i].name, s[i].marks);
}
