#include <stdio.h>
struct Student{
    char name[50];
    int marks;
};

int main() {
    struct Student s1;
    scanf("%s %d", s1.name, &s1.marks);
    printf("Name=%s Marks=%d\n", s1.name, s1.marks);
}
