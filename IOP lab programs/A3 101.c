#include <stdio.h>

int main() {
    FILE *fp;
    int n, i, roll;
    char name[50];
    float marks;

    fp = fopen("SVNITSTUDENT.DAT", "a");
    if (fp == NULL) {
        printf("Error opening SVNITSTUDENT.DAT\n");
        return 0;
    }

    printf("How many student records to append? ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        printf("\nEnter roll number: ");
        scanf("%d", &roll);
        printf("Enter name: ");
        scanf(" %[^\n]", name);
        printf("Enter total marks: ");
        scanf("%f", &marks);

        fprintf(fp, "%d %s %.2f\n", roll, name, marks);
    }

    fclose(fp);
    printf("\nRecords appended to SVNITSTUDENT.DAT\n");
    return 0;
}
