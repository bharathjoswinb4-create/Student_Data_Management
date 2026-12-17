#include <stdio.h>
#include "stud.h"
void stud_show(ST *ptr) {
    if (!ptr) { puts("No student records available"); return; }
    printf("\n-----------------------------------------------\n");
    printf("%-10s %-25s %-12s\n", "Roll No", "Name", "Percentage");
    printf("-----------------------------------------------\n");
    while (ptr) {
        printf("%-10d %-25s %-12.2f\n", ptr->roll, ptr->name, ptr->percentage);
        ptr = ptr->next;
    }
    printf("-----------------------------------------------\n");
}
