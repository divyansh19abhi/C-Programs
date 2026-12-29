#include <stdio.h>

struct Student {
    char name[50];
    int roll;
    float marks[5];
};

int main() {
    struct Student s;
    float sum = 0, avg;
    int i;

    printf("Enter name: ");
    scanf("%49s", s.name);

    printf("Enter roll number: ");
    scanf("%d", &s.roll);

    printf("Enter 5 subject marks:\n");

    for (i = 0; i < 5; i++) {
        scanf("%f", &s.marks[i]);
        sum += s.marks[i];
    }

    avg = sum / 5;

    printf("\nName: %s", s.name);
    printf("\nRoll: %d", s.roll);
    printf("\nAverage: %.2f", avg);

    return 0;
}