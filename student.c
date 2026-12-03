
#include <stdio.h>
#include <string.h>

struct Student {
    int rollNo;
    char name[50];
    int marks;
    int rank;
};

int main() {
    struct Student s[100], temp;
    int n, i, j;
    int searchRoll, found = 0;

    // Input number of students
    printf("Enter number of students: ");
    scanf("%d", &n);

    // Input student details
    for (i = 0; i < n; i++) {
        printf("\nEnter details of Student %d\n", i + 1);

        printf("Roll Number: ");
        scanf("%d", &s[i].rollNo);

        printf("Name: ");
        scanf("%49s", s[i].name);

        printf("Marks: ");
        scanf("%d", &s[i].marks);
    }

    // Bubble Sort in descending order
    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - i - 1; j++) {

            if (s[j].marks < s[j + 1].marks) {
                temp = s[j];
                s[j] = s[j + 1];
                s[j + 1] = temp;
            }
        }
    }

    // Assign ranks
    for (i = 0; i < n; i++) {
        s[i].rank = i + 1;
    }

    // Display ranking
    printf("\n----- STUDENT RANKING -----\n");
    printf("Rank\tRoll No\tName\tMarks\n");

    for (i = 0; i < n; i++) {
        printf("%d\t%d\t%s\t%d\n",
               s[i].rank,
               s[i].rollNo,
               s[i].name,
               s[i].marks);
    }

    // Linear Search
    printf("\nEnter Roll Number to Search: ");
    scanf("%d", &searchRoll);

    for (i = 0; i < n; i++) {

        if (s[i].rollNo == searchRoll) {
            printf("\nStudent Found!\n");
            printf("Name: %s\n", s[i].name);
            printf("Marks: %d\n", s[i].marks);
            printf("Rank: %d\n", s[i].rank);

            found = 1;
            break;
        }
    }

    if (found == 0) {
        printf("\nStudent Not Found!");
    }

    return 0;
}
