#include <stdio.h>

int main() {
    int N, i, marks;
    int distinction = 0, pass = 0, fail = 0;

    printf("Enter number of students: ");
    scanf("%d", &N);

    for (i = 1; i <= N; i++) {
        printf("Enter marks of student %d: ", i);
        scanf("%d", &marks);

        if (marks >= 80) {
            printf("Distinction\n");
            distinction++;
        }
        else if (marks >= 50) {
            printf("Pass\n");
            pass++;
        }
        else {
            printf("Fail\n");
            fail++;
        }
    }

    // Final summary
    printf("\n----- Result Summary -----\n");
    printf("Total Distinctions: %d\n", distinction);
    printf("Total Passes: %d\n", pass);
    printf("Total Fails: %d\n", fail);

    return 0;
}
