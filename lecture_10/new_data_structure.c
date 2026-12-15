
#include <stdio.h>

struct student_details {
    int id;
    char name[50];
    char address[50];
    int marks;
};

int main() {
    int i;

    struct student_details ram  = {100, "ram",  "kapan",  85};
    struct student_details hari = {200, "hari", "boudha", 78};
    struct student_details gita = {300, "gita", "thamel", 90};

    struct student_details students[5] = {
        {101, "sita",   "lalitpur",      88},
        {104, "nima",   "budanilkantha", 76},
        {105, "ramesh", "patan",         91},
        {106, "anita",  "kalanki",       67},
        {107, "suresh", "koteshwor",     83}
    };

    printf("%d %s %s %d\n", ram.id,  ram.name,  ram.address,  ram.marks);
    printf("%d %s %s %d\n", hari.id, hari.name, hari.address, hari.marks);
    printf("%d %s %s %d\n", gita.id, gita.name, gita.address, gita.marks);

    for (i = 0; i < 5; i++) {
        printf("%d %s %s %d\n", students[i].id, students[i].name,
               students[i].address, students[i].marks);
    }

    return 0;
}

