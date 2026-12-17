#include <stdio.h>
#include <stdlib.h>
#include "stud.h"
void stud_add(ST **ptr) {
    ST *temp, *last;
    int roll = 1, found;
    do {
        found = 0;
        for (ST *p = *ptr; p; p = p->next)
            if (p->roll == roll) { found = 1; roll++; break; }
    } while (found);
    temp = malloc(sizeof(*temp));
    if (!temp) { puts("Memory allocation failed"); return; }
    temp->roll = roll;
    printf("Assigned Roll Number: %d\nEnter Student Name: ", roll);
    if (scanf(" %49[^\n]", temp->name) != 1) { free(temp); return; }
    printf("Enter Percentage: ");
    if (scanf("%f", &temp->percentage) != 1) { puts("Invalid percentage"); free(temp); return; }
    temp->next = NULL;
    if (*ptr == NULL) *ptr = temp;
    else {
        last = *ptr;
        while (last->next) last = last->next;
        last->next = temp;
    }
    puts("Record added successfully");
}
