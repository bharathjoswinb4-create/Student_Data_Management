#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include "stud.h"
void stud_sort(ST *ptr) {
    char ch, temp_name[NAME_LEN];
    int swapped, temp_roll;
    float temp_percentage;
    if (!ptr || !ptr->next) { puts("Not enough records to sort"); return; }
    printf("N/n : Sort by Name\nP/p : Sort by Percentage\nEnter Your Choice: ");
    if (scanf(" %c", &ch) != 1) return;
    ch = (char)toupper((unsigned char)ch);
    if (ch != 'N' && ch != 'P') { puts("Invalid choice"); return; }
    do {
        ST *p = ptr;
        swapped = 0;
        while (p->next) {
            int change = (ch == 'N') ?
                (strcmp(p->name, p->next->name) > 0) :
                (p->percentage > p->next->percentage);
            if (change) {
                temp_roll = p->roll; p->roll = p->next->roll; p->next->roll = temp_roll;
                strcpy(temp_name, p->name); strcpy(p->name, p->next->name); strcpy(p->next->name, temp_name);
                temp_percentage = p->percentage; p->percentage = p->next->percentage; p->next->percentage = temp_percentage;
                swapped = 1;
            }
            p = p->next;
        }
    } while (swapped);
    puts("Records sorted successfully");
}
