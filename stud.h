#ifndef STUD_H
#define STUD_H
#define NAME_LEN 50
#define DATA_FILE "student.dat"
typedef struct student {
    int roll;
    char name[NAME_LEN];
    float percentage;
    struct student *next;
} ST;
void stud_add(ST **);
void stud_del(ST **);
void stud_show(ST *);
void stud_mod(ST *);
void stud_save(ST *);
void stud_load(ST **);
void stud_sort(ST *);
#endif
