#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include "stud.h"
void stud_mod(ST *ptr) {
    char ch, field, name[NAME_LEN];
    float percentage;
    int roll, found = 0;
    if (!ptr) { puts("No records available"); return; }
    printf("R/r : Roll Number\nN/n : Name\nP/p : Percentage\nEnter Your Choice: ");
    if (scanf(" %c", &ch) != 1) return;
    ch = (char)toupper((unsigned char)ch);
    if (ch == 'R') { printf("Enter Roll Number: "); if (scanf("%d", &roll) != 1) return; }
    else if (ch == 'N') { printf("Enter Name: "); if (scanf(" %49[^\n]", name) != 1) return; }
    else if (ch == 'P') { printf("Enter Percentage: "); if (scanf("%f", &percentage) != 1) return; }
    else { puts("Invalid choice"); return; }

    if (ch == 'R') {
        for (ST *p = ptr; p; p = p->next) if (p->roll == roll) { found = 1; break; }
    } else {
        puts("Matching Records:");
        for (ST *p = ptr; p; p = p->next)
            if ((ch == 'N' && strcmp(p->name, name) == 0) ||
                (ch == 'P' && p->percentage == percentage)) {
                printf("%d %s %.2f\n", p->roll, p->name, p->percentage); found = 1;
            }
        if (found) { printf("Enter Roll Number to modify: "); if (scanf("%d", &roll) != 1) return; }
    }
    if (!found) { puts("Record not found"); return; }
    ST *target = ptr;
    while (target && target->roll != roll) target = target->next;
    if (!target) { puts("Roll Number not found"); return; }
    printf("N/n : Modify Name\nP/p : Modify Percentage\nEnter Your Choice: ");
    if (scanf(" %c", &field) != 1) return;
    field = (char)toupper((unsigned char)field);
    if (field == 'N') {
        printf("Enter New Name: ");
        if (scanf(" %49[^\n]", target->name) != 1) return;
        puts("Name modified successfully");
    } else if (field == 'P') {
        printf("Enter New Percentage: ");
        if (scanf("%f", &target->percentage) != 1) return;
        puts("Percentage modified successfully");
    } else puts("Invalid choice");
}
