#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include "stud.h"
void stud_del(ST **ptr) {
    char ch, name[NAME_LEN];
    int roll, found = 0;
    if (!*ptr) { puts("No records available"); return; }
    printf("R/r : Delete using Roll Number\nN/n : Delete using Name\nEnter Your Choice: ");
    if (scanf(" %c", &ch) != 1) return;
    ch = (char)toupper((unsigned char)ch);
    if (ch == 'R') {
        printf("Enter Roll Number: ");
        if (scanf("%d", &roll) != 1) return;
    } else if (ch == 'N') {
        printf("Enter Name: ");
        if (scanf(" %49[^\n]", name) != 1) return;
        puts("Matching Records:");
        for (ST *p = *ptr; p; p = p->next)
            if (strcmp(p->name, name) == 0) {
                printf("%d %s %.2f\n", p->roll, p->name, p->percentage); found = 1;
            }
        if (!found) { puts("Name not found"); return; }
        printf("Enter Roll Number to delete: ");
        if (scanf("%d", &roll) != 1) return;
    } else { puts("Invalid choice"); return; }
    ST *temp = *ptr, *prev = NULL;
    while (temp && temp->roll != roll) { prev = temp; temp = temp->next; }
    if (!temp) { puts("Record not found"); return; }
    if (!prev) *ptr = temp->next;
    else prev->next = temp->next;
    free(temp);
    puts("Record deleted successfully");
}
