#include <stdio.h>

int main() {
    FILE *fp;
    int n, i, roll;
    char name[50];
    float marks;

    fp = fopen("SVNITSTUDENT.JAVA", "w");
    if (fp == NULL) {
        printf("Error creating file.\n");
        return 0;
    }

    printf("Enter number of students: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        printf("\nStudent %d roll number: ", i + 1);
        scanf("%d", &roll);
        printf("Student %d name: ", i + 1);
        scanf(" %[^\n]", name);
        printf("Student %d total marks: ", i + 1);
        scanf("%f", &marks);

        fprintf(fp, "%d %s %.2f\n", roll, name, marks);
    }

    fclose(fp);
    printf("\nData saved to SVNITSTUDENT.JAVA\n");
    return 0;
}
