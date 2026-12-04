#include <stdio.h>

struct Student {
    int roll;
    char name[100];
    float marks;
};

void displayAbove500(struct Student s[], int n) {
    int i, found = 0;
    printf("\n Students with Marks > 500 \n");
    for (i = 0; i < n; i++) {
        if (s[i].marks > 500) {
            printf("Roll: %d | Name: %s | Marks: %.2f\n", s[i].roll, s[i].name, s[i].marks);
            found = 1;
        }
    }
    if (!found) {
        printf("No student scored above 500.\n");
    }
}

int main() {
    struct Student s[10];
    int i;

    for (i = 0; i < 10; i++) {
        printf("Student %d roll number: ", i + 1);
        scanf("%d", &s[i].roll);
        printf("Student %d name: ", i + 1);
        scanf(" %[^\n]", s[i].name);
        printf("Student %d marks: ", i + 1);
        scanf("%f", &s[i].marks);
    }

    displayAbove500(s, 10);
    return 0;
}
