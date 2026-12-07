#include <stdio.h>
#include <string.h>

struct Student { int roll; char name[30]; float marks; } s[100];
int n = 0;

void sortByMarks() {                       /* Selection sort (descending) */
    for (int i = 0; i < n - 1; i++) {
        int m = i;
        for (int j = i + 1; j < n; j++)
            if (s[j].marks > s[m].marks) m = j;
        struct Student t = s[i]; s[i] = s[m]; s[m] = t;
    }
}

void display() {
    sortByMarks();
    printf("\nRank Roll Name            Marks\n");
    for (int i = 0; i < n; i++)
        printf("%-4d %-4d %-15s %.2f\n", i + 1, s[i].roll, s[i].name, s[i].marks);
}

void search() {                            /* Linear search by roll no. */
    int r; printf("Enter roll no: "); scanf("%d", &r);
    sortByMarks();
    for (int i = 0; i < n; i++)
        if (s[i].roll == r) { printf("Found: %s | Marks: %.2f | Rank: %d\n", s[i].name, s[i].marks, i + 1); return; }
    printf("Student not found.\n");
}

int main() {
    int ch;
    do {
        printf("\n1.Add 2.Ranking 3.Search 4.Exit: "); scanf("%d", &ch);
        if (ch == 1) { printf("Roll Name Marks: "); scanf("%d %s %f", &s[n].roll, s[n].name, &s[n].marks); n++; }
        else if (ch == 2) display();
        else if (ch == 3) search();
    } while (ch != 4);
    return 0;
}
