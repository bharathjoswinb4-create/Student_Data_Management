#include <stdio.h>
#include <stdlib.h>
#include "stud.h"
typedef struct {
    int roll;
    char name[NAME_LEN];
    float percentage;
} STUDENT_DATA;
void stud_save(ST *ptr) {
    FILE *fp = fopen(DATA_FILE, "wb");
    if (!fp) { perror("Cannot open student.dat"); return; }
    while (ptr) {
        STUDENT_DATA rec;
        rec.roll = ptr->roll;
        snprintf(rec.name, NAME_LEN, "%s", ptr->name);
        rec.percentage = ptr->percentage;
        if (fwrite(&rec, sizeof rec, 1, fp) != 1) {
            puts("Error saving records"); fclose(fp); return;
        }
        ptr = ptr->next;
    }
    if (fclose(fp) != 0) { puts("Error closing file"); return; }
    puts("Records saved successfully");
}
void stud_load(ST **ptr) {
    FILE *fp = fopen(DATA_FILE, "rb");
    STUDENT_DATA rec;
    ST *temp, *last = NULL;
    if (!fp) return; /* No data file on first run */
    while (fread(&rec, sizeof rec, 1, fp) == 1) {
        temp = malloc(sizeof *temp);
        if (!temp) { puts("Memory allocation failed while loading"); break; }
        temp->roll = rec.roll;
        snprintf(temp->name, NAME_LEN, "%s", rec.name);
        temp->percentage = rec.percentage;
        temp->next = NULL;
        if (!*ptr) *ptr = temp;
        else last->next = temp;
        last = temp;
    }
    fclose(fp);
}
